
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
  int8_t v0[1][1000],
  int8_t v1[1000],
  int8_t v2[1][1000]
) {	// L17
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L18
    for (int v4 = 0; v4 < 1000; v4 += 1) {	// L19
      int8_t v5 = v0[0][v4];	// L20
      int8_t v6 = v1[v4];	// L21
      int8_t v7 = v5 + v6;	// L22
      v2[v3][v4] = v7;	// L23
    }
  }
  return ;	// L26
}

void main_graph_node1(
  int8_t v8[1][512][1][1],
  int8_t v9[512][1000],
  int8_t v10[1][1000]
) {	// L28
  for (int v11 = 0; v11 < 1; v11 += 1) {	// L30
    for (int v12 = 0; v12 < 1000; v12 += 1) {	// L31
      v10[v11][v12] = (int8_t)25;	// L32
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L35
    for (int v14 = 0; v14 < 1000; v14 += 1) {	// L36
      for (int v15 = 0; v15 < 512; v15 += 1) {	// L37
        int8_t v16 = v8[v13][v15][0][0];	// L38
        int8_t v17 = v9[v15][v14];	// L39
        int8_t v18 = v10[v13][v14];	// L40
        int8_t v19 = v16 * v17;	// L41
        int8_t v20 = v18 + v19;	// L42
        v10[v13][v14] = v20;	// L43
      }
    }
  }
  return ;	// L47
}

void main_graph_node2(
  int8_t v21[1][512][1][1],
  int8_t v22[1][1],
  int8_t v23[1][512][1][1]
) {	// L49
  #pragma HLS dataflow

  for (int v24 = 0; v24 < 1; v24 += 1) {	// L50
    for (int v25 = 0; v25 < 512; v25 += 1) {	// L51
      for (int v26 = 0; v26 < 1; v26 += 1) {	// L52
        for (int v27 = 0; v27 < 1; v27 += 1) {	// L53
          int8_t v28 = v21[v24][v25][v26][v27];	// L54
          v23[v24][v25][v26][v27] = v28;	// L55
          int8_t v29 = v22[v26][v27];	// L56
          int8_t v30 = v23[v24][v25][v26][v27];	// L57
          int8_t v31 = v30 / v29;	// L58
          v23[v24][v25][v26][v27] = v31;	// L59
        }
      }
    }
  }
  return ;	// L64
}

void main_graph_node3(
  int8_t v32[1][512][8][8],
  int8_t v33[1][512][1][1],
  int8_t v34[1][1]
) {	// L66
  for (int v35 = 0; v35 < 1; v35 += 1) {	// L70
    for (int v36 = 0; v36 < 512; v36 += 1) {	// L71
      for (int v37 = 0; v37 < 1; v37 += 1) {	// L72
        for (int v38 = 0; v38 < 1; v38 += 1) {	// L73
          v33[v35][v36][v37][v38] = (int8_t)25;	// L74
        }
      }
    }
  }
  for (int v39 = 0; v39 < 1; v39 += 1) {	// L79
    for (int v40 = 0; v40 < 512; v40 += 1) {	// L80
      for (int v41 = 0; v41 < 1; v41 += 1) {	// L81
        for (int v42 = 0; v42 < 1; v42 += 1) {	// L82
          for (int v43 = 0; v43 < 7; v43 += 1) {	// L83
            for (int v44 = 0; v44 < 7; v44 += 1) {	// L84
              int8_t v45 = v33[v39][v40][v41][v42];	// L85
              int v46 = v41 * (int)7;	// L86
              int v47 = v41 + (int)1;	// L87
              int v48 = v47 * (int)7;	// L88
              int v49 = v42 * (int)7;	// L89
              int v50 = v42 + (int)1;	// L90
              int v51 = v50 * (int)7;	// L91
              int v52 = v46 + v43;	// L92
              int v53 = v49 + v44;	// L93
              int8_t v54 = v32[v39][v40][v52][v53];	// L94
              bool v55 = v52 < v48;	// L95
              int8_t v56 = v55 ? v54 : (int8_t)25;	// L96
              bool v57 = v53 < v51;	// L97
              int8_t v58 = v57 ? v56 : (int8_t)25;	// L98
              int8_t v59 = v58 + v45;	// L99
              int v60 = v48 - v46;	// L100
              int v61 = v51 - v49;	// L101
              int v62 = v60 * v61;	// L102
              int64_t v63 = v62;	// L103
              int8_t v64 = v63;	// L104
              v33[v39][v40][v41][v42] = v59;	// L105
              v34[v39][v40] = v64;	// L106
            }
          }
        }
      }
    }
  }
  return ;	// L113
}

void main_graph_node4(
  int8_t v65[1][512][7][7],
  int8_t v66[1][512][8][8]
) {	// L115
  #pragma HLS dataflow

  for (int v67 = 0; v67 < 1; v67 += 1) {	// L117
    for (int v68 = 0; v68 < 512; v68 += 1) {	// L118
      for (int v69 = 0; v69 < 8; v69 += 1) {	// L119
        for (int v70 = 0; v70 < 8; v70 += 1) {	// L120
          int8_t v71;	// L121
          v71 = (int8_t)25;	// L122
          if (((-v69) + 6) >= 0 && ((-v70) + 6) >= 0) {	// L123
            int8_t v72 = v65[v67][v68][v69][v70];	// L124
            v71 = v72;	// L125
          }
          int8_t v73 = v71;	// L127
          v66[v67][v68][v69][v70] = v73;	// L128
        }
      }
    }
  }
  return ;	// L133
}

void main_graph_node5(
  int8_t v74[1][512][7][7],
  int8_t v75[1][512][7][7],
  int8_t v76[1][512][7][7]
) {	// L135
  #pragma HLS dataflow

  for (int v77 = 0; v77 < 1; v77 += 1) {	// L137
    for (int v78 = 0; v78 < 7; v78 += 1) {	// L138
      for (int v79 = 0; v79 < 7; v79 += 1) {	// L139
        for (int v80 = 0; v80 < 512; v80 += 1) {	// L140
          int8_t v81 = v74[0][v80][v78][v79];	// L141
          int8_t v82 = v75[0][v80][v78][v79];	// L142
          int8_t v83 = v81 + v82;	// L143
          bool v84 = v83 > (int8_t)25;	// L144
          int8_t v85 = v84 ? v83 : (int8_t)25;	// L145
          v76[v77][v80][v78][v79] = v85;	// L146
        }
      }
    }
  }
  return ;	// L151
}

void main_graph_node6(
  int8_t v86[512][512][3][3],
  int8_t v87[1][512][7][7],
  int8_t v88[1][512][7][7]
) {	// L153
  #pragma HLS dataflow

  int8_t v89[1][512][9][9];	// L156
  #pragma HLS stream variable=v89 depth=10 type=fifo

  #pragma HLS bind_storage variable=v89 type=ram_t2p impl=bram

  for (int v90 = 0; v90 < 1; v90 += 1) {	// L157
    for (int v91 = 0; v91 < 9; v91 += 1) {	// L158
      for (int v92 = 0; v92 < 9; v92 += 1) {	// L159
        for (int v93 = 0; v93 < 512; v93 += 1) {	// L160
          int8_t v94;	// L161
          v94 = (int8_t)25;	// L162
          if (((-v91) + 6) >= 0 && ((-v92) + 6) >= 0) {	// L163
            int8_t v95 = v87[v90][v93][v91][v92];	// L164
            v94 = v95;	// L165
          }
          int8_t v96 = v94;	// L167
          v89[v90][v93][v91][v92] = v96;	// L168
        }
      }
    }
  }
  int8_t v97[1][512][3][9];	// L173
  #pragma HLS array_partition variable=v97 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v97 type=ram_2p impl=bram

  int8_t v98[1][512][3][3];	// L174
  #pragma HLS array_partition variable=v98 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v98 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v98 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v98 type=ram_2p impl=lutram

  for (int v99 = 0; v99 < 1; v99 += 1) {	// L175
    for (int v100 = 0; v100 < 9; v100 += 1) {	// L176
      for (int v101 = 0; v101 < 9; v101 += 1) {	// L177
        for (int v102 = 0; v102 < 512; v102 += 1) {	// L178
          int8_t v103 = v97[v99][v102][1][v101];	// L179
          v97[v99][v102][0][v101] = v103;	// L180
          int8_t v104 = v97[v99][v102][2][v101];	// L181
          v97[v99][v102][1][v101] = v104;	// L182
          int8_t v105 = v89[v99][v102][v100][v101];	// L183
          v97[v99][v102][2][v101] = v105;	// L184
        }
        if ((v100 - 2) >= 0) {	// L186
          for (int v106 = 0; v106 < 512; v106 += 1) {	// L187
            for (int v107 = 0; v107 < 3; v107 += 1) {	// L188
              int8_t v108 = v98[v99][v106][v107][1];	// L189
              v98[v99][v106][v107][0] = v108;	// L190
              int8_t v109 = v98[v99][v106][v107][2];	// L191
              v98[v99][v106][v107][1] = v109;	// L192
              int8_t v110 = v97[v99][v106][v107][v101];	// L193
              v98[v99][v106][v107][2] = v110;	// L194
            }
          }
          if ((v101 - 2) >= 0) {	// L197
            int8_t v111[512];	// L198
            #pragma HLS bind_storage variable=v111 type=ram_2p impl=bram

            for (int v112 = 0; v112 < 512; v112 += 1) {	// L199
              v111[v112] = (int8_t)0;	// L200
              for (int v113 = 0; v113 < 32; v113 += 1) {	// L201
                #pragma HLS pipeline II=1
                for (int v114 = 0; v114 < 16; v114 += 1) {	// L202
                  for (int v115 = 0; v115 < 3; v115 += 1) {	// L203
                    for (int v116 = 0; v116 < 3; v116 += 1) {	// L204
                      int8_t v117 = v98[v99][(v114 + (v113 * 16))][v115][v116];	// L205
                      int8_t v118 = v86[v112][(v114 + (v113 * 16))][v115][v116];	// L206
                      int8_t v119 = v117 * v118;	// L207
                      int8_t v120 = v111[v112];	// L208
                      int8_t v121 = v120 + v119;	// L209
                      v111[v112] = v121;	// L210
                    }
                  }
                }
              }
              int8_t v122 = v111[v112];	// L215
              v88[v99][v112][(v100 - 2)][(v101 - 2)] = v122;	// L216
            }
          }
        }
      }
    }
  }
  return ;	// L223
}

void main_graph_node7(
  int8_t v123[512][512][3][3],
  int8_t v124[1][512][7][7],
  int8_t v125[1][512][7][7]
) {	// L225
  #pragma HLS dataflow

  int8_t v126[1][512][9][9];	// L228
  #pragma HLS stream variable=v126 depth=10 type=fifo

  #pragma HLS bind_storage variable=v126 type=ram_t2p impl=bram

  for (int v127 = 0; v127 < 1; v127 += 1) {	// L229
    for (int v128 = 0; v128 < 9; v128 += 1) {	// L230
      for (int v129 = 0; v129 < 9; v129 += 1) {	// L231
        for (int v130 = 0; v130 < 512; v130 += 1) {	// L232
          int8_t v131;	// L233
          v131 = (int8_t)25;	// L234
          if (((-v128) + 6) >= 0 && ((-v129) + 6) >= 0) {	// L235
            int8_t v132 = v124[v127][v130][v128][v129];	// L236
            v131 = v132;	// L237
          }
          int8_t v133 = v131;	// L239
          v126[v127][v130][v128][v129] = v133;	// L240
        }
      }
    }
  }
  int8_t v134[1][512][7][7];	// L245
  #pragma HLS stream variable=v134 depth=10 type=fifo

  #pragma HLS bind_storage variable=v134 type=ram_t2p impl=bram

  int8_t v135[1][512][3][9];	// L246
  #pragma HLS array_partition variable=v135 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v135 type=ram_2p impl=bram

  int8_t v136[1][512][3][3];	// L247
  #pragma HLS array_partition variable=v136 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v136 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v136 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v136 type=ram_2p impl=lutram

  for (int v137 = 0; v137 < 1; v137 += 1) {	// L248
    for (int v138 = 0; v138 < 9; v138 += 1) {	// L249
      for (int v139 = 0; v139 < 9; v139 += 1) {	// L250
        for (int v140 = 0; v140 < 512; v140 += 1) {	// L251
          int8_t v141 = v135[v137][v140][1][v139];	// L252
          v135[v137][v140][0][v139] = v141;	// L253
          int8_t v142 = v135[v137][v140][2][v139];	// L254
          v135[v137][v140][1][v139] = v142;	// L255
          int8_t v143 = v126[v137][v140][v138][v139];	// L256
          v135[v137][v140][2][v139] = v143;	// L257
        }
        if ((v138 - 2) >= 0) {	// L259
          for (int v144 = 0; v144 < 512; v144 += 1) {	// L260
            for (int v145 = 0; v145 < 3; v145 += 1) {	// L261
              int8_t v146 = v136[v137][v144][v145][1];	// L262
              v136[v137][v144][v145][0] = v146;	// L263
              int8_t v147 = v136[v137][v144][v145][2];	// L264
              v136[v137][v144][v145][1] = v147;	// L265
              int8_t v148 = v135[v137][v144][v145][v139];	// L266
              v136[v137][v144][v145][2] = v148;	// L267
            }
          }
          if ((v139 - 2) >= 0) {	// L270
            int8_t v149[512];	// L271
            #pragma HLS bind_storage variable=v149 type=ram_2p impl=bram

            for (int v150 = 0; v150 < 512; v150 += 1) {	// L272
              v149[v150] = (int8_t)0;	// L273
              for (int v151 = 0; v151 < 32; v151 += 1) {	// L274
                #pragma HLS pipeline II=1
                for (int v152 = 0; v152 < 16; v152 += 1) {	// L275
                  for (int v153 = 0; v153 < 3; v153 += 1) {	// L276
                    for (int v154 = 0; v154 < 3; v154 += 1) {	// L277
                      int8_t v155 = v136[v137][(v152 + (v151 * 16))][v153][v154];	// L278
                      int8_t v156 = v123[v150][(v152 + (v151 * 16))][v153][v154];	// L279
                      int8_t v157 = v155 * v156;	// L280
                      int8_t v158 = v149[v150];	// L281
                      int8_t v159 = v158 + v157;	// L282
                      v149[v150] = v159;	// L283
                    }
                  }
                }
              }
              int8_t v160 = v149[v150];	// L288
              v134[v137][v150][(v138 - 2)][(v139 - 2)] = v160;	// L289
            }
          }
        }
      }
    }
  }
  for (int v161 = 0; v161 < 1; v161 += 1) {	// L296
    for (int v162 = 0; v162 < 7; v162 += 1) {	// L297
      for (int v163 = 0; v163 < 7; v163 += 1) {	// L298
        for (int v164 = 0; v164 < 512; v164 += 1) {	// L299
          int8_t v165 = v134[0][v164][v162][v163];	// L300
          bool v166 = v165 > (int8_t)25;	// L301
          int8_t v167 = v166 ? v165 : (int8_t)25;	// L302
          v125[v161][v164][v162][v163] = v167;	// L303
        }
      }
    }
  }
  return ;	// L308
}

void main_graph_node8(
  int8_t v168[1][512][7][7],
  int8_t v169[1][512][7][7],
  int8_t v170[1][512][7][7]
) {	// L310
  #pragma HLS dataflow

  for (int v171 = 0; v171 < 1; v171 += 1) {	// L311
    for (int v172 = 0; v172 < 7; v172 += 1) {	// L312
      for (int v173 = 0; v173 < 7; v173 += 1) {	// L313
        for (int v174 = 0; v174 < 512; v174 += 1) {	// L314
          #pragma HLS pipeline II=1
          int8_t v175 = v168[v171][v174][v172][v173];	// L315
          v169[v171][v174][v172][v173] = v175;	// L316
          int8_t v176 = v168[v171][v174][v172][v173];	// L317
          v170[v171][v174][v172][v173] = v176;	// L318
        }
      }
    }
  }
  return ;	// L323
}

void main_graph_node9(
  int8_t v177[1][512][7][7],
  int8_t v178[1][512][7][7],
  int8_t v179[1][512][7][7]
) {	// L325
  #pragma HLS dataflow

  for (int v180 = 0; v180 < 1; v180 += 1) {	// L327
    for (int v181 = 0; v181 < 7; v181 += 1) {	// L328
      for (int v182 = 0; v182 < 7; v182 += 1) {	// L329
        for (int v183 = 0; v183 < 512; v183 += 1) {	// L330
          int8_t v184 = v177[0][v183][v181][v182];	// L331
          int8_t v185 = v178[0][v183][v181][v182];	// L332
          int8_t v186 = v184 + v185;	// L333
          bool v187 = v186 > (int8_t)25;	// L334
          int8_t v188 = v187 ? v186 : (int8_t)25;	// L335
          v179[v180][v183][v181][v182] = v188;	// L336
        }
      }
    }
  }
  return ;	// L341
}

void main_graph_node10(
  int8_t v189[512][256][1][1],
  int8_t v190[1][256][14][14],
  int8_t v191[1][512][7][7]
) {	// L343
  #pragma HLS dataflow

  int8_t v192[1][256][1][14];	// L345
  #pragma HLS bind_storage variable=v192 type=ram_2p impl=bram

  int8_t v193[1][256][1][1];	// L346
  #pragma HLS array_partition variable=v193 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v193 type=ram_2p impl=lutram

  for (int v194 = 0; v194 < 1; v194 += 1) {	// L347
    for (int v195 = 0; v195 < 14; v195 += 1) {	// L348
      for (int v196 = 0; v196 < 14; v196 += 1) {	// L349
        for (int v197 = 0; v197 < 256; v197 += 1) {	// L350
          #pragma HLS pipeline II=1
          int8_t v198 = v190[v194][v197][v195][v196];	// L351
          v192[v194][v197][0][v196] = v198;	// L352
        }
        if ((v195 - 7) >= 0) {	// L354
          for (int v199 = 0; v199 < 256; v199 += 1) {	// L355
            for (int v200 = 0; v200 < 1; v200 += 1) {	// L356
              #pragma HLS pipeline II=1
              int8_t v201 = v192[v194][v199][v200][v196];	// L357
              v193[v194][v199][v200][0] = v201;	// L358
            }
          }
          if ((v196 - 7) >= 0) {	// L361
            int8_t v202[512];	// L362
            #pragma HLS bind_storage variable=v202 type=ram_2p impl=bram

            for (int v203 = 0; v203 < 512; v203 += 1) {	// L363
              v202[v203] = (int8_t)0;	// L364
              for (int v204 = 0; v204 < 8; v204 += 1) {	// L365
                #pragma HLS pipeline II=1
                for (int v205 = 0; v205 < 32; v205 += 1) {	// L366
                  for (int v206 = 0; v206 < 1; v206 += 1) {	// L367
                    for (int v207 = 0; v207 < 1; v207 += 1) {	// L368
                      int8_t v208 = v193[v194][(v205 + (v204 * 32))][v206][v207];	// L369
                      int8_t v209 = v189[v203][(v205 + (v204 * 32))][v206][v207];	// L370
                      int8_t v210 = v208 * v209;	// L371
                      int8_t v211 = v202[v203];	// L372
                      int8_t v212 = v211 + v210;	// L373
                      v202[v203] = v212;	// L374
                    }
                  }
                }
              }
              int8_t v213 = v202[v203];	// L379
              v191[v194][v203][(v195 - 7)][(v196 - 7)] = v213;	// L380
            }
          }
        }
      }
    }
  }
  return ;	// L387
}

void main_graph_node11(
  int8_t v214[512][512][3][3],
  int8_t v215[1][512][7][7],
  int8_t v216[1][512][7][7]
) {	// L389
  #pragma HLS dataflow

  int8_t v217[1][512][9][9];	// L392
  #pragma HLS stream variable=v217 depth=10 type=fifo

  #pragma HLS bind_storage variable=v217 type=ram_t2p impl=bram

  for (int v218 = 0; v218 < 1; v218 += 1) {	// L393
    for (int v219 = 0; v219 < 9; v219 += 1) {	// L394
      for (int v220 = 0; v220 < 9; v220 += 1) {	// L395
        for (int v221 = 0; v221 < 512; v221 += 1) {	// L396
          int8_t v222;	// L397
          v222 = (int8_t)25;	// L398
          if (((-v219) + 6) >= 0 && ((-v220) + 6) >= 0) {	// L399
            int8_t v223 = v215[v218][v221][v219][v220];	// L400
            v222 = v223;	// L401
          }
          int8_t v224 = v222;	// L403
          v217[v218][v221][v219][v220] = v224;	// L404
        }
      }
    }
  }
  int8_t v225[1][512][3][9];	// L409
  #pragma HLS array_partition variable=v225 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v225 type=ram_2p impl=bram

  int8_t v226[1][512][3][3];	// L410
  #pragma HLS array_partition variable=v226 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v226 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v226 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v226 type=ram_2p impl=lutram

  for (int v227 = 0; v227 < 1; v227 += 1) {	// L411
    for (int v228 = 0; v228 < 9; v228 += 1) {	// L412
      for (int v229 = 0; v229 < 9; v229 += 1) {	// L413
        for (int v230 = 0; v230 < 512; v230 += 1) {	// L414
          int8_t v231 = v225[v227][v230][1][v229];	// L415
          v225[v227][v230][0][v229] = v231;	// L416
          int8_t v232 = v225[v227][v230][2][v229];	// L417
          v225[v227][v230][1][v229] = v232;	// L418
          int8_t v233 = v217[v227][v230][v228][v229];	// L419
          v225[v227][v230][2][v229] = v233;	// L420
        }
        if ((v228 - 2) >= 0) {	// L422
          for (int v234 = 0; v234 < 512; v234 += 1) {	// L423
            for (int v235 = 0; v235 < 3; v235 += 1) {	// L424
              int8_t v236 = v226[v227][v234][v235][1];	// L425
              v226[v227][v234][v235][0] = v236;	// L426
              int8_t v237 = v226[v227][v234][v235][2];	// L427
              v226[v227][v234][v235][1] = v237;	// L428
              int8_t v238 = v225[v227][v234][v235][v229];	// L429
              v226[v227][v234][v235][2] = v238;	// L430
            }
          }
          if ((v229 - 2) >= 0) {	// L433
            int8_t v239[512];	// L434
            #pragma HLS bind_storage variable=v239 type=ram_2p impl=bram

            for (int v240 = 0; v240 < 512; v240 += 1) {	// L435
              v239[v240] = (int8_t)0;	// L436
              for (int v241 = 0; v241 < 32; v241 += 1) {	// L437
                #pragma HLS pipeline II=1
                for (int v242 = 0; v242 < 16; v242 += 1) {	// L438
                  for (int v243 = 0; v243 < 3; v243 += 1) {	// L439
                    for (int v244 = 0; v244 < 3; v244 += 1) {	// L440
                      int8_t v245 = v226[v227][(v242 + (v241 * 16))][v243][v244];	// L441
                      int8_t v246 = v214[v240][(v242 + (v241 * 16))][v243][v244];	// L442
                      int8_t v247 = v245 * v246;	// L443
                      int8_t v248 = v239[v240];	// L444
                      int8_t v249 = v248 + v247;	// L445
                      v239[v240] = v249;	// L446
                    }
                  }
                }
              }
              int8_t v250 = v239[v240];	// L451
              v216[v227][v240][(v228 - 2)][(v229 - 2)] = v250;	// L452
            }
          }
        }
      }
    }
  }
  return ;	// L459
}

void main_graph_node12(
  int8_t v251[512][256][3][3],
  int8_t v252[1][256][14][14],
  int8_t v253[1][512][7][7]
) {	// L461
  #pragma HLS dataflow

  int8_t v254[1][256][16][16];	// L464
  #pragma HLS stream variable=v254 depth=10 type=fifo

  #pragma HLS bind_storage variable=v254 type=ram_t2p impl=bram

  for (int v255 = 0; v255 < 1; v255 += 1) {	// L465
    for (int v256 = 0; v256 < 16; v256 += 1) {	// L466
      for (int v257 = 0; v257 < 16; v257 += 1) {	// L467
        for (int v258 = 0; v258 < 256; v258 += 1) {	// L468
          int8_t v259;	// L469
          v259 = (int8_t)25;	// L470
          if (((-v256) + 13) >= 0 && ((-v257) + 13) >= 0) {	// L471
            int8_t v260 = v252[v255][v258][v256][v257];	// L472
            v259 = v260;	// L473
          }
          int8_t v261 = v259;	// L475
          v254[v255][v258][v256][v257] = v261;	// L476
        }
      }
    }
  }
  int8_t v262[1][512][7][7];	// L481
  #pragma HLS stream variable=v262 depth=10 type=fifo

  #pragma HLS bind_storage variable=v262 type=ram_t2p impl=bram

  int8_t v263[1][256][3][16];	// L482
  #pragma HLS array_partition variable=v263 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v263 type=ram_2p impl=bram

  int8_t v264[1][256][3][3];	// L483
  #pragma HLS array_partition variable=v264 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v264 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v264 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v264 type=ram_2p impl=lutram

  for (int v265 = 0; v265 < 1; v265 += 1) {	// L484
    for (int v266 = 0; v266 < 16; v266 += 1) {	// L485
      for (int v267 = 0; v267 < 16; v267 += 1) {	// L486
        for (int v268 = 0; v268 < 256; v268 += 1) {	// L487
          int8_t v269 = v263[v265][v268][1][v267];	// L488
          v263[v265][v268][0][v267] = v269;	// L489
          int8_t v270 = v263[v265][v268][2][v267];	// L490
          v263[v265][v268][1][v267] = v270;	// L491
          int8_t v271 = v254[v265][v268][v266][v267];	// L492
          v263[v265][v268][2][v267] = v271;	// L493
        }
        if ((v266 - 9) >= 0) {	// L495
          for (int v272 = 0; v272 < 256; v272 += 1) {	// L496
            for (int v273 = 0; v273 < 3; v273 += 1) {	// L497
              int8_t v274 = v264[v265][v272][v273][1];	// L498
              v264[v265][v272][v273][0] = v274;	// L499
              int8_t v275 = v264[v265][v272][v273][2];	// L500
              v264[v265][v272][v273][1] = v275;	// L501
              int8_t v276 = v263[v265][v272][v273][v267];	// L502
              v264[v265][v272][v273][2] = v276;	// L503
            }
          }
          if ((v267 - 9) >= 0) {	// L506
            int8_t v277[512];	// L507
            #pragma HLS bind_storage variable=v277 type=ram_2p impl=bram

            for (int v278 = 0; v278 < 512; v278 += 1) {	// L508
              v277[v278] = (int8_t)0;	// L509
              for (int v279 = 0; v279 < 8; v279 += 1) {	// L510
                #pragma HLS pipeline II=1
                for (int v280 = 0; v280 < 32; v280 += 1) {	// L511
                  for (int v281 = 0; v281 < 3; v281 += 1) {	// L512
                    for (int v282 = 0; v282 < 3; v282 += 1) {	// L513
                      int8_t v283 = v264[v265][(v280 + (v279 * 32))][v281][v282];	// L514
                      int8_t v284 = v251[v278][(v280 + (v279 * 32))][v281][v282];	// L515
                      int8_t v285 = v283 * v284;	// L516
                      int8_t v286 = v277[v278];	// L517
                      int8_t v287 = v286 + v285;	// L518
                      v277[v278] = v287;	// L519
                    }
                  }
                }
              }
              int8_t v288 = v277[v278];	// L524
              v262[v265][v278][(v266 - 9)][(v267 - 9)] = v288;	// L525
            }
          }
        }
      }
    }
  }
  for (int v289 = 0; v289 < 1; v289 += 1) {	// L532
    for (int v290 = 0; v290 < 7; v290 += 1) {	// L533
      for (int v291 = 0; v291 < 7; v291 += 1) {	// L534
        for (int v292 = 0; v292 < 512; v292 += 1) {	// L535
          int8_t v293 = v262[0][v292][v290][v291];	// L536
          bool v294 = v293 > (int8_t)25;	// L537
          int8_t v295 = v294 ? v293 : (int8_t)25;	// L538
          v253[v289][v292][v290][v291] = v295;	// L539
        }
      }
    }
  }
  return ;	// L544
}

void main_graph_node13(
  int8_t v296[1][256][14][14],
  int8_t v297[1][256][14][14],
  int8_t v298[1][256][14][14]
) {	// L546
  #pragma HLS dataflow

  for (int v299 = 0; v299 < 1; v299 += 1) {	// L547
    for (int v300 = 0; v300 < 14; v300 += 1) {	// L548
      for (int v301 = 0; v301 < 14; v301 += 1) {	// L549
        for (int v302 = 0; v302 < 256; v302 += 1) {	// L550
          #pragma HLS pipeline II=1
          int8_t v303 = v296[v299][v302][v300][v301];	// L551
          v297[v299][v302][v300][v301] = v303;	// L552
          int8_t v304 = v296[v299][v302][v300][v301];	// L553
          v298[v299][v302][v300][v301] = v304;	// L554
        }
      }
    }
  }
  return ;	// L559
}

void main_graph_node14(
  int8_t v305[1][256][14][14],
  int8_t v306[1][256][14][14],
  int8_t v307[1][256][14][14]
) {	// L561
  #pragma HLS dataflow

  for (int v308 = 0; v308 < 1; v308 += 1) {	// L563
    for (int v309 = 0; v309 < 14; v309 += 1) {	// L564
      for (int v310 = 0; v310 < 14; v310 += 1) {	// L565
        for (int v311 = 0; v311 < 256; v311 += 1) {	// L566
          int8_t v312 = v305[0][v311][v309][v310];	// L567
          int8_t v313 = v306[0][v311][v309][v310];	// L568
          int8_t v314 = v312 + v313;	// L569
          bool v315 = v314 > (int8_t)25;	// L570
          int8_t v316 = v315 ? v314 : (int8_t)25;	// L571
          v307[v308][v311][v309][v310] = v316;	// L572
        }
      }
    }
  }
  return ;	// L577
}

void main_graph_node15(
  int8_t v317[1][256][14][14],
  int8_t v318[256][256][3][3],
  int8_t v319[1][256][14][14]
) {	// L579
  #pragma HLS dataflow

  int8_t v320[1][256][16][16];	// L582
  #pragma HLS stream variable=v320 depth=10 type=fifo

  #pragma HLS bind_storage variable=v320 type=ram_t2p impl=bram

  for (int v321 = 0; v321 < 1; v321 += 1) {	// L583
    for (int v322 = 0; v322 < 16; v322 += 1) {	// L584
      for (int v323 = 0; v323 < 16; v323 += 1) {	// L585
        for (int v324 = 0; v324 < 256; v324 += 1) {	// L586
          int8_t v325;	// L587
          v325 = (int8_t)25;	// L588
          if (((-v322) + 13) >= 0 && ((-v323) + 13) >= 0) {	// L589
            int8_t v326 = v317[v321][v324][v322][v323];	// L590
            v325 = v326;	// L591
          }
          int8_t v327 = v325;	// L593
          v320[v321][v324][v322][v323] = v327;	// L594
        }
      }
    }
  }
  int8_t v328[1][256][3][16];	// L599
  #pragma HLS array_partition variable=v328 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v328 type=ram_2p impl=bram

  int8_t v329[1][256][3][3];	// L600
  #pragma HLS array_partition variable=v329 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v329 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v329 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v329 type=ram_2p impl=lutram

  for (int v330 = 0; v330 < 1; v330 += 1) {	// L601
    for (int v331 = 0; v331 < 16; v331 += 1) {	// L602
      for (int v332 = 0; v332 < 16; v332 += 1) {	// L603
        for (int v333 = 0; v333 < 256; v333 += 1) {	// L604
          int8_t v334 = v328[v330][v333][1][v332];	// L605
          v328[v330][v333][0][v332] = v334;	// L606
          int8_t v335 = v328[v330][v333][2][v332];	// L607
          v328[v330][v333][1][v332] = v335;	// L608
          int8_t v336 = v320[v330][v333][v331][v332];	// L609
          v328[v330][v333][2][v332] = v336;	// L610
        }
        if ((v331 - 2) >= 0) {	// L612
          for (int v337 = 0; v337 < 256; v337 += 1) {	// L613
            for (int v338 = 0; v338 < 3; v338 += 1) {	// L614
              int8_t v339 = v329[v330][v337][v338][1];	// L615
              v329[v330][v337][v338][0] = v339;	// L616
              int8_t v340 = v329[v330][v337][v338][2];	// L617
              v329[v330][v337][v338][1] = v340;	// L618
              int8_t v341 = v328[v330][v337][v338][v332];	// L619
              v329[v330][v337][v338][2] = v341;	// L620
            }
          }
          if ((v332 - 2) >= 0) {	// L623
            int8_t v342[256];	// L624
            #pragma HLS bind_storage variable=v342 type=ram_2p impl=bram

            for (int v343 = 0; v343 < 256; v343 += 1) {	// L625
              v342[v343] = (int8_t)0;	// L626
              for (int v344 = 0; v344 < 16; v344 += 1) {	// L627
                #pragma HLS pipeline II=1
                for (int v345 = 0; v345 < 16; v345 += 1) {	// L628
                  for (int v346 = 0; v346 < 3; v346 += 1) {	// L629
                    for (int v347 = 0; v347 < 3; v347 += 1) {	// L630
                      int8_t v348 = v329[v330][(v345 + (v344 * 16))][v346][v347];	// L631
                      int8_t v349 = v318[v343][(v345 + (v344 * 16))][v346][v347];	// L632
                      int8_t v350 = v348 * v349;	// L633
                      int8_t v351 = v342[v343];	// L634
                      int8_t v352 = v351 + v350;	// L635
                      v342[v343] = v352;	// L636
                    }
                  }
                }
              }
              int8_t v353 = v342[v343];	// L641
              v319[v330][v343][(v331 - 2)][(v332 - 2)] = v353;	// L642
            }
          }
        }
      }
    }
  }
  return ;	// L649
}

void main_graph_node16(
  int8_t v354[256][256][3][3],
  int8_t v355[1][256][14][14],
  int8_t v356[1][256][14][14]
) {	// L651
  #pragma HLS dataflow

  int8_t v357[1][256][16][16];	// L654
  #pragma HLS stream variable=v357 depth=10 type=fifo

  #pragma HLS bind_storage variable=v357 type=ram_t2p impl=bram

  for (int v358 = 0; v358 < 1; v358 += 1) {	// L655
    for (int v359 = 0; v359 < 16; v359 += 1) {	// L656
      for (int v360 = 0; v360 < 16; v360 += 1) {	// L657
        for (int v361 = 0; v361 < 256; v361 += 1) {	// L658
          int8_t v362;	// L659
          v362 = (int8_t)25;	// L660
          if (((-v359) + 13) >= 0 && ((-v360) + 13) >= 0) {	// L661
            int8_t v363 = v355[v358][v361][v359][v360];	// L662
            v362 = v363;	// L663
          }
          int8_t v364 = v362;	// L665
          v357[v358][v361][v359][v360] = v364;	// L666
        }
      }
    }
  }
  int8_t v365[1][256][14][14];	// L671
  #pragma HLS stream variable=v365 depth=10 type=fifo

  #pragma HLS bind_storage variable=v365 type=ram_t2p impl=bram

  int8_t v366[1][256][3][16];	// L672
  #pragma HLS array_partition variable=v366 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v366 type=ram_2p impl=bram

  int8_t v367[1][256][3][3];	// L673
  #pragma HLS array_partition variable=v367 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v367 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v367 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v367 type=ram_2p impl=lutram

  for (int v368 = 0; v368 < 1; v368 += 1) {	// L674
    for (int v369 = 0; v369 < 16; v369 += 1) {	// L675
      for (int v370 = 0; v370 < 16; v370 += 1) {	// L676
        for (int v371 = 0; v371 < 256; v371 += 1) {	// L677
          int8_t v372 = v366[v368][v371][1][v370];	// L678
          v366[v368][v371][0][v370] = v372;	// L679
          int8_t v373 = v366[v368][v371][2][v370];	// L680
          v366[v368][v371][1][v370] = v373;	// L681
          int8_t v374 = v357[v368][v371][v369][v370];	// L682
          v366[v368][v371][2][v370] = v374;	// L683
        }
        if ((v369 - 2) >= 0) {	// L685
          for (int v375 = 0; v375 < 256; v375 += 1) {	// L686
            for (int v376 = 0; v376 < 3; v376 += 1) {	// L687
              int8_t v377 = v367[v368][v375][v376][1];	// L688
              v367[v368][v375][v376][0] = v377;	// L689
              int8_t v378 = v367[v368][v375][v376][2];	// L690
              v367[v368][v375][v376][1] = v378;	// L691
              int8_t v379 = v366[v368][v375][v376][v370];	// L692
              v367[v368][v375][v376][2] = v379;	// L693
            }
          }
          if ((v370 - 2) >= 0) {	// L696
            int8_t v380[256];	// L697
            #pragma HLS bind_storage variable=v380 type=ram_2p impl=bram

            for (int v381 = 0; v381 < 256; v381 += 1) {	// L698
              v380[v381] = (int8_t)0;	// L699
              for (int v382 = 0; v382 < 16; v382 += 1) {	// L700
                #pragma HLS pipeline II=1
                for (int v383 = 0; v383 < 16; v383 += 1) {	// L701
                  for (int v384 = 0; v384 < 3; v384 += 1) {	// L702
                    for (int v385 = 0; v385 < 3; v385 += 1) {	// L703
                      int8_t v386 = v367[v368][(v383 + (v382 * 16))][v384][v385];	// L704
                      int8_t v387 = v354[v381][(v383 + (v382 * 16))][v384][v385];	// L705
                      int8_t v388 = v386 * v387;	// L706
                      int8_t v389 = v380[v381];	// L707
                      int8_t v390 = v389 + v388;	// L708
                      v380[v381] = v390;	// L709
                    }
                  }
                }
              }
              int8_t v391 = v380[v381];	// L714
              v365[v368][v381][(v369 - 2)][(v370 - 2)] = v391;	// L715
            }
          }
        }
      }
    }
  }
  for (int v392 = 0; v392 < 1; v392 += 1) {	// L722
    for (int v393 = 0; v393 < 14; v393 += 1) {	// L723
      for (int v394 = 0; v394 < 14; v394 += 1) {	// L724
        for (int v395 = 0; v395 < 256; v395 += 1) {	// L725
          int8_t v396 = v365[0][v395][v393][v394];	// L726
          bool v397 = v396 > (int8_t)25;	// L727
          int8_t v398 = v397 ? v396 : (int8_t)25;	// L728
          v356[v392][v395][v393][v394] = v398;	// L729
        }
      }
    }
  }
  return ;	// L734
}

void main_graph_node17(
  int8_t v399[1][256][14][14],
  int8_t v400[1][256][14][14],
  int8_t v401[1][256][14][14]
) {	// L736
  #pragma HLS dataflow

  for (int v402 = 0; v402 < 1; v402 += 1) {	// L737
    for (int v403 = 0; v403 < 14; v403 += 1) {	// L738
      for (int v404 = 0; v404 < 14; v404 += 1) {	// L739
        for (int v405 = 0; v405 < 256; v405 += 1) {	// L740
          #pragma HLS pipeline II=1
          int8_t v406 = v399[v402][v405][v403][v404];	// L741
          v400[v402][v405][v403][v404] = v406;	// L742
          int8_t v407 = v399[v402][v405][v403][v404];	// L743
          v401[v402][v405][v403][v404] = v407;	// L744
        }
      }
    }
  }
  return ;	// L749
}

void main_graph_node18(
  int8_t v408[1][256][14][14],
  int8_t v409[1][256][14][14],
  int8_t v410[1][256][14][14]
) {	// L751
  #pragma HLS dataflow

  for (int v411 = 0; v411 < 1; v411 += 1) {	// L753
    for (int v412 = 0; v412 < 14; v412 += 1) {	// L754
      for (int v413 = 0; v413 < 14; v413 += 1) {	// L755
        for (int v414 = 0; v414 < 256; v414 += 1) {	// L756
          int8_t v415 = v408[0][v414][v412][v413];	// L757
          int8_t v416 = v409[0][v414][v412][v413];	// L758
          int8_t v417 = v415 + v416;	// L759
          bool v418 = v417 > (int8_t)25;	// L760
          int8_t v419 = v418 ? v417 : (int8_t)25;	// L761
          v410[v411][v414][v412][v413] = v419;	// L762
        }
      }
    }
  }
  return ;	// L767
}

void main_graph_node19(
  int8_t v420[1][128][28][28],
  int8_t v421[256][128][1][1],
  int8_t v422[1][256][14][14]
) {	// L769
  #pragma HLS dataflow

  int8_t v423[1][128][1][28];	// L771
  #pragma HLS bind_storage variable=v423 type=ram_2p impl=bram

  int8_t v424[1][128][1][1];	// L772
  #pragma HLS array_partition variable=v424 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v424 type=ram_2p impl=lutram

  for (int v425 = 0; v425 < 1; v425 += 1) {	// L773
    for (int v426 = 0; v426 < 28; v426 += 1) {	// L774
      for (int v427 = 0; v427 < 28; v427 += 1) {	// L775
        for (int v428 = 0; v428 < 128; v428 += 1) {	// L776
          #pragma HLS pipeline II=1
          int8_t v429 = v420[v425][v428][v426][v427];	// L777
          v423[v425][v428][0][v427] = v429;	// L778
        }
        if ((v426 - 14) >= 0) {	// L780
          for (int v430 = 0; v430 < 128; v430 += 1) {	// L781
            for (int v431 = 0; v431 < 1; v431 += 1) {	// L782
              #pragma HLS pipeline II=1
              int8_t v432 = v423[v425][v430][v431][v427];	// L783
              v424[v425][v430][v431][0] = v432;	// L784
            }
          }
          if ((v427 - 14) >= 0) {	// L787
            int8_t v433[256];	// L788
            #pragma HLS bind_storage variable=v433 type=ram_2p impl=bram

            for (int v434 = 0; v434 < 256; v434 += 1) {	// L789
              v433[v434] = (int8_t)0;	// L790
              for (int v435 = 0; v435 < 4; v435 += 1) {	// L791
                #pragma HLS pipeline II=1
                for (int v436 = 0; v436 < 32; v436 += 1) {	// L792
                  for (int v437 = 0; v437 < 1; v437 += 1) {	// L793
                    for (int v438 = 0; v438 < 1; v438 += 1) {	// L794
                      int8_t v439 = v424[v425][(v436 + (v435 * 32))][v437][v438];	// L795
                      int8_t v440 = v421[v434][(v436 + (v435 * 32))][v437][v438];	// L796
                      int8_t v441 = v439 * v440;	// L797
                      int8_t v442 = v433[v434];	// L798
                      int8_t v443 = v442 + v441;	// L799
                      v433[v434] = v443;	// L800
                    }
                  }
                }
              }
              int8_t v444 = v433[v434];	// L805
              v422[v425][v434][(v426 - 14)][(v427 - 14)] = v444;	// L806
            }
          }
        }
      }
    }
  }
  return ;	// L813
}

void main_graph_node20(
  int8_t v445[256][256][3][3],
  int8_t v446[1][256][14][14],
  int8_t v447[1][256][14][14]
) {	// L815
  #pragma HLS dataflow

  int8_t v448[1][256][16][16];	// L818
  #pragma HLS stream variable=v448 depth=10 type=fifo

  #pragma HLS bind_storage variable=v448 type=ram_t2p impl=bram

  for (int v449 = 0; v449 < 1; v449 += 1) {	// L819
    for (int v450 = 0; v450 < 16; v450 += 1) {	// L820
      for (int v451 = 0; v451 < 16; v451 += 1) {	// L821
        for (int v452 = 0; v452 < 256; v452 += 1) {	// L822
          int8_t v453;	// L823
          v453 = (int8_t)25;	// L824
          if (((-v450) + 13) >= 0 && ((-v451) + 13) >= 0) {	// L825
            int8_t v454 = v446[v449][v452][v450][v451];	// L826
            v453 = v454;	// L827
          }
          int8_t v455 = v453;	// L829
          v448[v449][v452][v450][v451] = v455;	// L830
        }
      }
    }
  }
  int8_t v456[1][256][3][16];	// L835
  #pragma HLS array_partition variable=v456 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v456 type=ram_2p impl=bram

  int8_t v457[1][256][3][3];	// L836
  #pragma HLS array_partition variable=v457 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v457 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v457 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v457 type=ram_2p impl=lutram

  for (int v458 = 0; v458 < 1; v458 += 1) {	// L837
    for (int v459 = 0; v459 < 16; v459 += 1) {	// L838
      for (int v460 = 0; v460 < 16; v460 += 1) {	// L839
        for (int v461 = 0; v461 < 256; v461 += 1) {	// L840
          int8_t v462 = v456[v458][v461][1][v460];	// L841
          v456[v458][v461][0][v460] = v462;	// L842
          int8_t v463 = v456[v458][v461][2][v460];	// L843
          v456[v458][v461][1][v460] = v463;	// L844
          int8_t v464 = v448[v458][v461][v459][v460];	// L845
          v456[v458][v461][2][v460] = v464;	// L846
        }
        if ((v459 - 2) >= 0) {	// L848
          for (int v465 = 0; v465 < 256; v465 += 1) {	// L849
            for (int v466 = 0; v466 < 3; v466 += 1) {	// L850
              int8_t v467 = v457[v458][v465][v466][1];	// L851
              v457[v458][v465][v466][0] = v467;	// L852
              int8_t v468 = v457[v458][v465][v466][2];	// L853
              v457[v458][v465][v466][1] = v468;	// L854
              int8_t v469 = v456[v458][v465][v466][v460];	// L855
              v457[v458][v465][v466][2] = v469;	// L856
            }
          }
          if ((v460 - 2) >= 0) {	// L859
            int8_t v470[256];	// L860
            #pragma HLS bind_storage variable=v470 type=ram_2p impl=bram

            for (int v471 = 0; v471 < 256; v471 += 1) {	// L861
              v470[v471] = (int8_t)0;	// L862
              for (int v472 = 0; v472 < 16; v472 += 1) {	// L863
                #pragma HLS pipeline II=1
                for (int v473 = 0; v473 < 16; v473 += 1) {	// L864
                  for (int v474 = 0; v474 < 3; v474 += 1) {	// L865
                    for (int v475 = 0; v475 < 3; v475 += 1) {	// L866
                      int8_t v476 = v457[v458][(v473 + (v472 * 16))][v474][v475];	// L867
                      int8_t v477 = v445[v471][(v473 + (v472 * 16))][v474][v475];	// L868
                      int8_t v478 = v476 * v477;	// L869
                      int8_t v479 = v470[v471];	// L870
                      int8_t v480 = v479 + v478;	// L871
                      v470[v471] = v480;	// L872
                    }
                  }
                }
              }
              int8_t v481 = v470[v471];	// L877
              v447[v458][v471][(v459 - 2)][(v460 - 2)] = v481;	// L878
            }
          }
        }
      }
    }
  }
  return ;	// L885
}

void main_graph_node21(
  int8_t v482[1][128][28][28],
  int8_t v483[256][128][3][3],
  int8_t v484[1][256][14][14]
) {	// L887
  #pragma HLS dataflow

  int8_t v485[1][128][30][30];	// L890
  #pragma HLS stream variable=v485 depth=10 type=fifo

  #pragma HLS bind_storage variable=v485 type=ram_t2p impl=bram

  for (int v486 = 0; v486 < 1; v486 += 1) {	// L891
    for (int v487 = 0; v487 < 30; v487 += 1) {	// L892
      for (int v488 = 0; v488 < 30; v488 += 1) {	// L893
        for (int v489 = 0; v489 < 128; v489 += 1) {	// L894
          int8_t v490;	// L895
          v490 = (int8_t)25;	// L896
          if (((-v487) + 27) >= 0 && ((-v488) + 27) >= 0) {	// L897
            int8_t v491 = v482[v486][v489][v487][v488];	// L898
            v490 = v491;	// L899
          }
          int8_t v492 = v490;	// L901
          v485[v486][v489][v487][v488] = v492;	// L902
        }
      }
    }
  }
  int8_t v493[1][256][14][14];	// L907
  #pragma HLS stream variable=v493 depth=10 type=fifo

  #pragma HLS bind_storage variable=v493 type=ram_t2p impl=bram

  int8_t v494[1][128][3][30];	// L908
  #pragma HLS array_partition variable=v494 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v494 type=ram_2p impl=bram

  int8_t v495[1][128][3][3];	// L909
  #pragma HLS array_partition variable=v495 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v495 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v495 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v495 type=ram_2p impl=lutram

  for (int v496 = 0; v496 < 1; v496 += 1) {	// L910
    for (int v497 = 0; v497 < 30; v497 += 1) {	// L911
      for (int v498 = 0; v498 < 30; v498 += 1) {	// L912
        for (int v499 = 0; v499 < 128; v499 += 1) {	// L913
          int8_t v500 = v494[v496][v499][1][v498];	// L914
          v494[v496][v499][0][v498] = v500;	// L915
          int8_t v501 = v494[v496][v499][2][v498];	// L916
          v494[v496][v499][1][v498] = v501;	// L917
          int8_t v502 = v485[v496][v499][v497][v498];	// L918
          v494[v496][v499][2][v498] = v502;	// L919
        }
        if ((v497 - 16) >= 0) {	// L921
          for (int v503 = 0; v503 < 128; v503 += 1) {	// L922
            for (int v504 = 0; v504 < 3; v504 += 1) {	// L923
              int8_t v505 = v495[v496][v503][v504][1];	// L924
              v495[v496][v503][v504][0] = v505;	// L925
              int8_t v506 = v495[v496][v503][v504][2];	// L926
              v495[v496][v503][v504][1] = v506;	// L927
              int8_t v507 = v494[v496][v503][v504][v498];	// L928
              v495[v496][v503][v504][2] = v507;	// L929
            }
          }
          if ((v498 - 16) >= 0) {	// L932
            int8_t v508[256];	// L933
            #pragma HLS bind_storage variable=v508 type=ram_2p impl=bram

            for (int v509 = 0; v509 < 256; v509 += 1) {	// L934
              v508[v509] = (int8_t)0;	// L935
              for (int v510 = 0; v510 < 4; v510 += 1) {	// L936
                #pragma HLS pipeline II=1
                for (int v511 = 0; v511 < 32; v511 += 1) {	// L937
                  for (int v512 = 0; v512 < 3; v512 += 1) {	// L938
                    for (int v513 = 0; v513 < 3; v513 += 1) {	// L939
                      int8_t v514 = v495[v496][(v511 + (v510 * 32))][v512][v513];	// L940
                      int8_t v515 = v483[v509][(v511 + (v510 * 32))][v512][v513];	// L941
                      int8_t v516 = v514 * v515;	// L942
                      int8_t v517 = v508[v509];	// L943
                      int8_t v518 = v517 + v516;	// L944
                      v508[v509] = v518;	// L945
                    }
                  }
                }
              }
              int8_t v519 = v508[v509];	// L950
              v493[v496][v509][(v497 - 16)][(v498 - 16)] = v519;	// L951
            }
          }
        }
      }
    }
  }
  for (int v520 = 0; v520 < 1; v520 += 1) {	// L958
    for (int v521 = 0; v521 < 14; v521 += 1) {	// L959
      for (int v522 = 0; v522 < 14; v522 += 1) {	// L960
        for (int v523 = 0; v523 < 256; v523 += 1) {	// L961
          int8_t v524 = v493[0][v523][v521][v522];	// L962
          bool v525 = v524 > (int8_t)25;	// L963
          int8_t v526 = v525 ? v524 : (int8_t)25;	// L964
          v484[v520][v523][v521][v522] = v526;	// L965
        }
      }
    }
  }
  return ;	// L970
}

void main_graph_node22(
  int8_t v527[1][128][28][28],
  int8_t v528[1][128][28][28],
  int8_t v529[1][128][28][28]
) {	// L972
  #pragma HLS dataflow

  for (int v530 = 0; v530 < 1; v530 += 1) {	// L973
    for (int v531 = 0; v531 < 28; v531 += 1) {	// L974
      for (int v532 = 0; v532 < 28; v532 += 1) {	// L975
        for (int v533 = 0; v533 < 128; v533 += 1) {	// L976
          #pragma HLS pipeline II=1
          int8_t v534 = v527[v530][v533][v531][v532];	// L977
          v528[v530][v533][v531][v532] = v534;	// L978
          int8_t v535 = v527[v530][v533][v531][v532];	// L979
          v529[v530][v533][v531][v532] = v535;	// L980
        }
      }
    }
  }
  return ;	// L985
}

void main_graph_node23(
  int8_t v536[1][128][28][28],
  int8_t v537[1][128][28][28],
  int8_t v538[1][128][28][28]
) {	// L987
  #pragma HLS dataflow

  for (int v539 = 0; v539 < 1; v539 += 1) {	// L989
    for (int v540 = 0; v540 < 28; v540 += 1) {	// L990
      for (int v541 = 0; v541 < 28; v541 += 1) {	// L991
        for (int v542 = 0; v542 < 128; v542 += 1) {	// L992
          int8_t v543 = v536[0][v542][v540][v541];	// L993
          int8_t v544 = v537[0][v542][v540][v541];	// L994
          int8_t v545 = v543 + v544;	// L995
          bool v546 = v545 > (int8_t)25;	// L996
          int8_t v547 = v546 ? v545 : (int8_t)25;	// L997
          v538[v539][v542][v540][v541] = v547;	// L998
        }
      }
    }
  }
  return ;	// L1003
}

void main_graph_node24(
  int8_t v548[1][128][28][28],
  int8_t v549[128][128][3][3],
  int8_t v550[1][128][28][28]
) {	// L1005
  #pragma HLS dataflow

  int8_t v551[1][128][30][30];	// L1008
  #pragma HLS stream variable=v551 depth=10 type=fifo

  #pragma HLS bind_storage variable=v551 type=ram_t2p impl=bram

  for (int v552 = 0; v552 < 1; v552 += 1) {	// L1009
    for (int v553 = 0; v553 < 30; v553 += 1) {	// L1010
      for (int v554 = 0; v554 < 30; v554 += 1) {	// L1011
        for (int v555 = 0; v555 < 128; v555 += 1) {	// L1012
          int8_t v556;	// L1013
          v556 = (int8_t)25;	// L1014
          if (((-v553) + 27) >= 0 && ((-v554) + 27) >= 0) {	// L1015
            int8_t v557 = v548[v552][v555][v553][v554];	// L1016
            v556 = v557;	// L1017
          }
          int8_t v558 = v556;	// L1019
          v551[v552][v555][v553][v554] = v558;	// L1020
        }
      }
    }
  }
  int8_t v559[1][128][3][30];	// L1025
  #pragma HLS array_partition variable=v559 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v559 type=ram_2p impl=bram

  int8_t v560[1][128][3][3];	// L1026
  #pragma HLS array_partition variable=v560 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v560 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v560 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v560 type=ram_2p impl=lutram

  for (int v561 = 0; v561 < 1; v561 += 1) {	// L1027
    for (int v562 = 0; v562 < 30; v562 += 1) {	// L1028
      for (int v563 = 0; v563 < 30; v563 += 1) {	// L1029
        for (int v564 = 0; v564 < 128; v564 += 1) {	// L1030
          int8_t v565 = v559[v561][v564][1][v563];	// L1031
          v559[v561][v564][0][v563] = v565;	// L1032
          int8_t v566 = v559[v561][v564][2][v563];	// L1033
          v559[v561][v564][1][v563] = v566;	// L1034
          int8_t v567 = v551[v561][v564][v562][v563];	// L1035
          v559[v561][v564][2][v563] = v567;	// L1036
        }
        if ((v562 - 2) >= 0) {	// L1038
          for (int v568 = 0; v568 < 128; v568 += 1) {	// L1039
            for (int v569 = 0; v569 < 3; v569 += 1) {	// L1040
              int8_t v570 = v560[v561][v568][v569][1];	// L1041
              v560[v561][v568][v569][0] = v570;	// L1042
              int8_t v571 = v560[v561][v568][v569][2];	// L1043
              v560[v561][v568][v569][1] = v571;	// L1044
              int8_t v572 = v559[v561][v568][v569][v563];	// L1045
              v560[v561][v568][v569][2] = v572;	// L1046
            }
          }
          if ((v563 - 2) >= 0) {	// L1049
            int8_t v573[128];	// L1050
            #pragma HLS bind_storage variable=v573 type=ram_2p impl=bram

            for (int v574 = 0; v574 < 128; v574 += 1) {	// L1051
              v573[v574] = (int8_t)0;	// L1052
              for (int v575 = 0; v575 < 8; v575 += 1) {	// L1053
                #pragma HLS pipeline II=1
                for (int v576 = 0; v576 < 16; v576 += 1) {	// L1054
                  for (int v577 = 0; v577 < 3; v577 += 1) {	// L1055
                    for (int v578 = 0; v578 < 3; v578 += 1) {	// L1056
                      int8_t v579 = v560[v561][(v576 + (v575 * 16))][v577][v578];	// L1057
                      int8_t v580 = v549[v574][(v576 + (v575 * 16))][v577][v578];	// L1058
                      int8_t v581 = v579 * v580;	// L1059
                      int8_t v582 = v573[v574];	// L1060
                      int8_t v583 = v582 + v581;	// L1061
                      v573[v574] = v583;	// L1062
                    }
                  }
                }
              }
              int8_t v584 = v573[v574];	// L1067
              v550[v561][v574][(v562 - 2)][(v563 - 2)] = v584;	// L1068
            }
          }
        }
      }
    }
  }
  return ;	// L1075
}

void main_graph_node25(
  int8_t v585[1][128][28][28],
  int8_t v586[128][128][3][3],
  int8_t v587[1][128][28][28]
) {	// L1077
  #pragma HLS dataflow

  int8_t v588[1][128][30][30];	// L1080
  #pragma HLS stream variable=v588 depth=10 type=fifo

  #pragma HLS bind_storage variable=v588 type=ram_t2p impl=bram

  for (int v589 = 0; v589 < 1; v589 += 1) {	// L1081
    for (int v590 = 0; v590 < 30; v590 += 1) {	// L1082
      for (int v591 = 0; v591 < 30; v591 += 1) {	// L1083
        for (int v592 = 0; v592 < 128; v592 += 1) {	// L1084
          int8_t v593;	// L1085
          v593 = (int8_t)25;	// L1086
          if (((-v590) + 27) >= 0 && ((-v591) + 27) >= 0) {	// L1087
            int8_t v594 = v585[v589][v592][v590][v591];	// L1088
            v593 = v594;	// L1089
          }
          int8_t v595 = v593;	// L1091
          v588[v589][v592][v590][v591] = v595;	// L1092
        }
      }
    }
  }
  int8_t v596[1][128][28][28];	// L1097
  #pragma HLS stream variable=v596 depth=10 type=fifo

  #pragma HLS bind_storage variable=v596 type=ram_t2p impl=bram

  int8_t v597[1][128][3][30];	// L1098
  #pragma HLS array_partition variable=v597 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v597 type=ram_2p impl=bram

  int8_t v598[1][128][3][3];	// L1099
  #pragma HLS array_partition variable=v598 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v598 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v598 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v598 type=ram_2p impl=lutram

  for (int v599 = 0; v599 < 1; v599 += 1) {	// L1100
    for (int v600 = 0; v600 < 30; v600 += 1) {	// L1101
      for (int v601 = 0; v601 < 30; v601 += 1) {	// L1102
        for (int v602 = 0; v602 < 128; v602 += 1) {	// L1103
          int8_t v603 = v597[v599][v602][1][v601];	// L1104
          v597[v599][v602][0][v601] = v603;	// L1105
          int8_t v604 = v597[v599][v602][2][v601];	// L1106
          v597[v599][v602][1][v601] = v604;	// L1107
          int8_t v605 = v588[v599][v602][v600][v601];	// L1108
          v597[v599][v602][2][v601] = v605;	// L1109
        }
        if ((v600 - 2) >= 0) {	// L1111
          for (int v606 = 0; v606 < 128; v606 += 1) {	// L1112
            for (int v607 = 0; v607 < 3; v607 += 1) {	// L1113
              int8_t v608 = v598[v599][v606][v607][1];	// L1114
              v598[v599][v606][v607][0] = v608;	// L1115
              int8_t v609 = v598[v599][v606][v607][2];	// L1116
              v598[v599][v606][v607][1] = v609;	// L1117
              int8_t v610 = v597[v599][v606][v607][v601];	// L1118
              v598[v599][v606][v607][2] = v610;	// L1119
            }
          }
          if ((v601 - 2) >= 0) {	// L1122
            int8_t v611[128];	// L1123
            #pragma HLS bind_storage variable=v611 type=ram_2p impl=bram

            for (int v612 = 0; v612 < 128; v612 += 1) {	// L1124
              v611[v612] = (int8_t)0;	// L1125
              for (int v613 = 0; v613 < 8; v613 += 1) {	// L1126
                #pragma HLS pipeline II=1
                for (int v614 = 0; v614 < 16; v614 += 1) {	// L1127
                  for (int v615 = 0; v615 < 3; v615 += 1) {	// L1128
                    for (int v616 = 0; v616 < 3; v616 += 1) {	// L1129
                      int8_t v617 = v598[v599][(v614 + (v613 * 16))][v615][v616];	// L1130
                      int8_t v618 = v586[v612][(v614 + (v613 * 16))][v615][v616];	// L1131
                      int8_t v619 = v617 * v618;	// L1132
                      int8_t v620 = v611[v612];	// L1133
                      int8_t v621 = v620 + v619;	// L1134
                      v611[v612] = v621;	// L1135
                    }
                  }
                }
              }
              int8_t v622 = v611[v612];	// L1140
              v596[v599][v612][(v600 - 2)][(v601 - 2)] = v622;	// L1141
            }
          }
        }
      }
    }
  }
  for (int v623 = 0; v623 < 1; v623 += 1) {	// L1148
    for (int v624 = 0; v624 < 28; v624 += 1) {	// L1149
      for (int v625 = 0; v625 < 28; v625 += 1) {	// L1150
        for (int v626 = 0; v626 < 128; v626 += 1) {	// L1151
          int8_t v627 = v596[0][v626][v624][v625];	// L1152
          bool v628 = v627 > (int8_t)25;	// L1153
          int8_t v629 = v628 ? v627 : (int8_t)25;	// L1154
          v587[v623][v626][v624][v625] = v629;	// L1155
        }
      }
    }
  }
  return ;	// L1160
}

void main_graph_node26(
  int8_t v630[1][128][28][28],
  int8_t v631[1][128][28][28],
  int8_t v632[1][128][28][28]
) {	// L1162
  #pragma HLS dataflow

  for (int v633 = 0; v633 < 1; v633 += 1) {	// L1163
    for (int v634 = 0; v634 < 28; v634 += 1) {	// L1164
      for (int v635 = 0; v635 < 28; v635 += 1) {	// L1165
        for (int v636 = 0; v636 < 128; v636 += 1) {	// L1166
          #pragma HLS pipeline II=1
          int8_t v637 = v630[v633][v636][v634][v635];	// L1167
          v631[v633][v636][v634][v635] = v637;	// L1168
          int8_t v638 = v630[v633][v636][v634][v635];	// L1169
          v632[v633][v636][v634][v635] = v638;	// L1170
        }
      }
    }
  }
  return ;	// L1175
}

void main_graph_node27(
  int8_t v639[1][128][28][28],
  int8_t v640[1][128][28][28],
  int8_t v641[1][128][28][28]
) {	// L1177
  #pragma HLS dataflow

  for (int v642 = 0; v642 < 1; v642 += 1) {	// L1179
    for (int v643 = 0; v643 < 28; v643 += 1) {	// L1180
      for (int v644 = 0; v644 < 28; v644 += 1) {	// L1181
        for (int v645 = 0; v645 < 128; v645 += 1) {	// L1182
          int8_t v646 = v639[0][v645][v643][v644];	// L1183
          int8_t v647 = v640[0][v645][v643][v644];	// L1184
          int8_t v648 = v646 + v647;	// L1185
          bool v649 = v648 > (int8_t)25;	// L1186
          int8_t v650 = v649 ? v648 : (int8_t)25;	// L1187
          v641[v642][v645][v643][v644] = v650;	// L1188
        }
      }
    }
  }
  return ;	// L1193
}

void main_graph_node28(
  int8_t v651[128][64][1][1],
  int8_t v652[1][64][56][56],
  int8_t v653[1][128][28][28]
) {	// L1195
  #pragma HLS dataflow

  int8_t v654[1][64][1][56];	// L1197
  #pragma HLS bind_storage variable=v654 type=ram_2p impl=bram

  int8_t v655[1][64][1][1];	// L1198
  #pragma HLS array_partition variable=v655 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v655 type=ram_2p impl=lutram

  for (int v656 = 0; v656 < 1; v656 += 1) {	// L1199
    for (int v657 = 0; v657 < 56; v657 += 1) {	// L1200
      for (int v658 = 0; v658 < 56; v658 += 1) {	// L1201
        for (int v659 = 0; v659 < 64; v659 += 1) {	// L1202
          #pragma HLS pipeline II=1
          int8_t v660 = v652[v656][v659][v657][v658];	// L1203
          v654[v656][v659][0][v658] = v660;	// L1204
        }
        if ((v657 - 28) >= 0) {	// L1206
          for (int v661 = 0; v661 < 64; v661 += 1) {	// L1207
            for (int v662 = 0; v662 < 1; v662 += 1) {	// L1208
              #pragma HLS pipeline II=1
              int8_t v663 = v654[v656][v661][v662][v658];	// L1209
              v655[v656][v661][v662][0] = v663;	// L1210
            }
          }
          if ((v658 - 28) >= 0) {	// L1213
            int8_t v664[128];	// L1214
            #pragma HLS bind_storage variable=v664 type=ram_2p impl=bram

            for (int v665 = 0; v665 < 128; v665 += 1) {	// L1215
              v664[v665] = (int8_t)0;	// L1216
              for (int v666 = 0; v666 < 2; v666 += 1) {	// L1217
                #pragma HLS pipeline II=1
                for (int v667 = 0; v667 < 32; v667 += 1) {	// L1218
                  for (int v668 = 0; v668 < 1; v668 += 1) {	// L1219
                    for (int v669 = 0; v669 < 1; v669 += 1) {	// L1220
                      int8_t v670 = v655[v656][(v667 + (v666 * 32))][v668][v669];	// L1221
                      int8_t v671 = v651[v665][(v667 + (v666 * 32))][v668][v669];	// L1222
                      int8_t v672 = v670 * v671;	// L1223
                      int8_t v673 = v664[v665];	// L1224
                      int8_t v674 = v673 + v672;	// L1225
                      v664[v665] = v674;	// L1226
                    }
                  }
                }
              }
              int8_t v675 = v664[v665];	// L1231
              v653[v656][v665][(v657 - 28)][(v658 - 28)] = v675;	// L1232
            }
          }
        }
      }
    }
  }
  return ;	// L1239
}

void main_graph_node29(
  int8_t v676[128][128][3][3],
  int8_t v677[1][128][28][28],
  int8_t v678[1][128][28][28]
) {	// L1241
  #pragma HLS dataflow

  int8_t v679[1][128][30][30];	// L1244
  #pragma HLS stream variable=v679 depth=10 type=fifo

  #pragma HLS bind_storage variable=v679 type=ram_t2p impl=bram

  for (int v680 = 0; v680 < 1; v680 += 1) {	// L1245
    for (int v681 = 0; v681 < 30; v681 += 1) {	// L1246
      for (int v682 = 0; v682 < 30; v682 += 1) {	// L1247
        for (int v683 = 0; v683 < 128; v683 += 1) {	// L1248
          int8_t v684;	// L1249
          v684 = (int8_t)25;	// L1250
          if (((-v681) + 27) >= 0 && ((-v682) + 27) >= 0) {	// L1251
            int8_t v685 = v677[v680][v683][v681][v682];	// L1252
            v684 = v685;	// L1253
          }
          int8_t v686 = v684;	// L1255
          v679[v680][v683][v681][v682] = v686;	// L1256
        }
      }
    }
  }
  int8_t v687[1][128][3][30];	// L1261
  #pragma HLS array_partition variable=v687 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v687 type=ram_2p impl=bram

  int8_t v688[1][128][3][3];	// L1262
  #pragma HLS array_partition variable=v688 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v688 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v688 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v688 type=ram_2p impl=lutram

  for (int v689 = 0; v689 < 1; v689 += 1) {	// L1263
    for (int v690 = 0; v690 < 30; v690 += 1) {	// L1264
      for (int v691 = 0; v691 < 30; v691 += 1) {	// L1265
        for (int v692 = 0; v692 < 128; v692 += 1) {	// L1266
          int8_t v693 = v687[v689][v692][1][v691];	// L1267
          v687[v689][v692][0][v691] = v693;	// L1268
          int8_t v694 = v687[v689][v692][2][v691];	// L1269
          v687[v689][v692][1][v691] = v694;	// L1270
          int8_t v695 = v679[v689][v692][v690][v691];	// L1271
          v687[v689][v692][2][v691] = v695;	// L1272
        }
        if ((v690 - 2) >= 0) {	// L1274
          for (int v696 = 0; v696 < 128; v696 += 1) {	// L1275
            for (int v697 = 0; v697 < 3; v697 += 1) {	// L1276
              int8_t v698 = v688[v689][v696][v697][1];	// L1277
              v688[v689][v696][v697][0] = v698;	// L1278
              int8_t v699 = v688[v689][v696][v697][2];	// L1279
              v688[v689][v696][v697][1] = v699;	// L1280
              int8_t v700 = v687[v689][v696][v697][v691];	// L1281
              v688[v689][v696][v697][2] = v700;	// L1282
            }
          }
          if ((v691 - 2) >= 0) {	// L1285
            int8_t v701[128];	// L1286
            #pragma HLS bind_storage variable=v701 type=ram_2p impl=bram

            for (int v702 = 0; v702 < 128; v702 += 1) {	// L1287
              v701[v702] = (int8_t)0;	// L1288
              for (int v703 = 0; v703 < 8; v703 += 1) {	// L1289
                #pragma HLS pipeline II=1
                for (int v704 = 0; v704 < 16; v704 += 1) {	// L1290
                  for (int v705 = 0; v705 < 3; v705 += 1) {	// L1291
                    for (int v706 = 0; v706 < 3; v706 += 1) {	// L1292
                      int8_t v707 = v688[v689][(v704 + (v703 * 16))][v705][v706];	// L1293
                      int8_t v708 = v676[v702][(v704 + (v703 * 16))][v705][v706];	// L1294
                      int8_t v709 = v707 * v708;	// L1295
                      int8_t v710 = v701[v702];	// L1296
                      int8_t v711 = v710 + v709;	// L1297
                      v701[v702] = v711;	// L1298
                    }
                  }
                }
              }
              int8_t v712 = v701[v702];	// L1303
              v678[v689][v702][(v690 - 2)][(v691 - 2)] = v712;	// L1304
            }
          }
        }
      }
    }
  }
  return ;	// L1311
}

void main_graph_node30(
  int8_t v713[1][64][56][56],
  int8_t v714[128][64][3][3],
  int8_t v715[1][128][28][28]
) {	// L1313
  #pragma HLS dataflow

  int8_t v716[1][64][58][58];	// L1316
  #pragma HLS stream variable=v716 depth=10 type=fifo

  #pragma HLS bind_storage variable=v716 type=ram_t2p impl=bram

  for (int v717 = 0; v717 < 1; v717 += 1) {	// L1317
    for (int v718 = 0; v718 < 58; v718 += 1) {	// L1318
      for (int v719 = 0; v719 < 58; v719 += 1) {	// L1319
        for (int v720 = 0; v720 < 64; v720 += 1) {	// L1320
          int8_t v721;	// L1321
          v721 = (int8_t)25;	// L1322
          if (((-v718) + 55) >= 0 && ((-v719) + 55) >= 0) {	// L1323
            int8_t v722 = v713[v717][v720][v718][v719];	// L1324
            v721 = v722;	// L1325
          }
          int8_t v723 = v721;	// L1327
          v716[v717][v720][v718][v719] = v723;	// L1328
        }
      }
    }
  }
  int8_t v724[1][128][28][28];	// L1333
  #pragma HLS stream variable=v724 depth=10 type=fifo

  #pragma HLS bind_storage variable=v724 type=ram_t2p impl=bram

  int8_t v725[1][64][3][58];	// L1334
  #pragma HLS array_partition variable=v725 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v725 type=ram_2p impl=bram

  int8_t v726[1][64][3][3];	// L1335
  #pragma HLS array_partition variable=v726 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v726 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v726 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v726 type=ram_2p impl=lutram

  for (int v727 = 0; v727 < 1; v727 += 1) {	// L1336
    for (int v728 = 0; v728 < 58; v728 += 1) {	// L1337
      for (int v729 = 0; v729 < 58; v729 += 1) {	// L1338
        for (int v730 = 0; v730 < 64; v730 += 1) {	// L1339
          int8_t v731 = v725[v727][v730][1][v729];	// L1340
          v725[v727][v730][0][v729] = v731;	// L1341
          int8_t v732 = v725[v727][v730][2][v729];	// L1342
          v725[v727][v730][1][v729] = v732;	// L1343
          int8_t v733 = v716[v727][v730][v728][v729];	// L1344
          v725[v727][v730][2][v729] = v733;	// L1345
        }
        if ((v728 - 30) >= 0) {	// L1347
          for (int v734 = 0; v734 < 64; v734 += 1) {	// L1348
            for (int v735 = 0; v735 < 3; v735 += 1) {	// L1349
              int8_t v736 = v726[v727][v734][v735][1];	// L1350
              v726[v727][v734][v735][0] = v736;	// L1351
              int8_t v737 = v726[v727][v734][v735][2];	// L1352
              v726[v727][v734][v735][1] = v737;	// L1353
              int8_t v738 = v725[v727][v734][v735][v729];	// L1354
              v726[v727][v734][v735][2] = v738;	// L1355
            }
          }
          if ((v729 - 30) >= 0) {	// L1358
            int8_t v739[128];	// L1359
            #pragma HLS bind_storage variable=v739 type=ram_2p impl=bram

            for (int v740 = 0; v740 < 128; v740 += 1) {	// L1360
              v739[v740] = (int8_t)0;	// L1361
              for (int v741 = 0; v741 < 2; v741 += 1) {	// L1362
                #pragma HLS pipeline II=1
                for (int v742 = 0; v742 < 32; v742 += 1) {	// L1363
                  for (int v743 = 0; v743 < 3; v743 += 1) {	// L1364
                    for (int v744 = 0; v744 < 3; v744 += 1) {	// L1365
                      int8_t v745 = v726[v727][(v742 + (v741 * 32))][v743][v744];	// L1366
                      int8_t v746 = v714[v740][(v742 + (v741 * 32))][v743][v744];	// L1367
                      int8_t v747 = v745 * v746;	// L1368
                      int8_t v748 = v739[v740];	// L1369
                      int8_t v749 = v748 + v747;	// L1370
                      v739[v740] = v749;	// L1371
                    }
                  }
                }
              }
              int8_t v750 = v739[v740];	// L1376
              v724[v727][v740][(v728 - 30)][(v729 - 30)] = v750;	// L1377
            }
          }
        }
      }
    }
  }
  for (int v751 = 0; v751 < 1; v751 += 1) {	// L1384
    for (int v752 = 0; v752 < 28; v752 += 1) {	// L1385
      for (int v753 = 0; v753 < 28; v753 += 1) {	// L1386
        for (int v754 = 0; v754 < 128; v754 += 1) {	// L1387
          int8_t v755 = v724[0][v754][v752][v753];	// L1388
          bool v756 = v755 > (int8_t)25;	// L1389
          int8_t v757 = v756 ? v755 : (int8_t)25;	// L1390
          v715[v751][v754][v752][v753] = v757;	// L1391
        }
      }
    }
  }
  return ;	// L1396
}

void main_graph_node31(
  int8_t v758[1][64][56][56],
  int8_t v759[1][64][56][56],
  int8_t v760[1][64][56][56]
) {	// L1398
  #pragma HLS dataflow

  for (int v761 = 0; v761 < 1; v761 += 1) {	// L1399
    for (int v762 = 0; v762 < 56; v762 += 1) {	// L1400
      for (int v763 = 0; v763 < 56; v763 += 1) {	// L1401
        for (int v764 = 0; v764 < 64; v764 += 1) {	// L1402
          #pragma HLS pipeline II=1
          int8_t v765 = v758[v761][v764][v762][v763];	// L1403
          v759[v761][v764][v762][v763] = v765;	// L1404
          int8_t v766 = v758[v761][v764][v762][v763];	// L1405
          v760[v761][v764][v762][v763] = v766;	// L1406
        }
      }
    }
  }
  return ;	// L1411
}

void main_graph_node32(
  int8_t v767[1][64][56][56],
  int8_t v768[1][64][56][56],
  int8_t v769[1][64][56][56]
) {	// L1413
  #pragma HLS dataflow

  for (int v770 = 0; v770 < 1; v770 += 1) {	// L1415
    for (int v771 = 0; v771 < 56; v771 += 1) {	// L1416
      for (int v772 = 0; v772 < 56; v772 += 1) {	// L1417
        for (int v773 = 0; v773 < 64; v773 += 1) {	// L1418
          int8_t v774 = v767[0][v773][v771][v772];	// L1419
          int8_t v775 = v768[0][v773][v771][v772];	// L1420
          int8_t v776 = v774 + v775;	// L1421
          bool v777 = v776 > (int8_t)25;	// L1422
          int8_t v778 = v777 ? v776 : (int8_t)25;	// L1423
          v769[v770][v773][v771][v772] = v778;	// L1424
        }
      }
    }
  }
  return ;	// L1429
}

void main_graph_node33(
  int8_t v779[64][64][3][3],
  int8_t v780[1][64][56][56],
  int8_t v781[1][64][56][56]
) {	// L1431
  #pragma HLS dataflow

  int8_t v782[1][64][58][58];	// L1434
  #pragma HLS stream variable=v782 depth=10 type=fifo

  #pragma HLS bind_storage variable=v782 type=ram_t2p impl=bram

  for (int v783 = 0; v783 < 1; v783 += 1) {	// L1435
    for (int v784 = 0; v784 < 58; v784 += 1) {	// L1436
      for (int v785 = 0; v785 < 58; v785 += 1) {	// L1437
        for (int v786 = 0; v786 < 64; v786 += 1) {	// L1438
          int8_t v787;	// L1439
          v787 = (int8_t)25;	// L1440
          if (((-v784) + 55) >= 0 && ((-v785) + 55) >= 0) {	// L1441
            int8_t v788 = v780[v783][v786][v784][v785];	// L1442
            v787 = v788;	// L1443
          }
          int8_t v789 = v787;	// L1445
          v782[v783][v786][v784][v785] = v789;	// L1446
        }
      }
    }
  }
  int8_t v790[1][64][3][58];	// L1451
  #pragma HLS array_partition variable=v790 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v790 type=ram_2p impl=bram

  int8_t v791[1][64][3][3];	// L1452
  #pragma HLS array_partition variable=v791 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v791 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v791 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v791 type=ram_2p impl=lutram

  for (int v792 = 0; v792 < 1; v792 += 1) {	// L1453
    for (int v793 = 0; v793 < 58; v793 += 1) {	// L1454
      for (int v794 = 0; v794 < 58; v794 += 1) {	// L1455
        for (int v795 = 0; v795 < 64; v795 += 1) {	// L1456
          int8_t v796 = v790[v792][v795][1][v794];	// L1457
          v790[v792][v795][0][v794] = v796;	// L1458
          int8_t v797 = v790[v792][v795][2][v794];	// L1459
          v790[v792][v795][1][v794] = v797;	// L1460
          int8_t v798 = v782[v792][v795][v793][v794];	// L1461
          v790[v792][v795][2][v794] = v798;	// L1462
        }
        if ((v793 - 2) >= 0) {	// L1464
          for (int v799 = 0; v799 < 64; v799 += 1) {	// L1465
            for (int v800 = 0; v800 < 3; v800 += 1) {	// L1466
              int8_t v801 = v791[v792][v799][v800][1];	// L1467
              v791[v792][v799][v800][0] = v801;	// L1468
              int8_t v802 = v791[v792][v799][v800][2];	// L1469
              v791[v792][v799][v800][1] = v802;	// L1470
              int8_t v803 = v790[v792][v799][v800][v794];	// L1471
              v791[v792][v799][v800][2] = v803;	// L1472
            }
          }
          if ((v794 - 2) >= 0) {	// L1475
            int8_t v804[64];	// L1476
            #pragma HLS bind_storage variable=v804 type=ram_2p impl=bram

            for (int v805 = 0; v805 < 64; v805 += 1) {	// L1477
              v804[v805] = (int8_t)0;	// L1478
              for (int v806 = 0; v806 < 2; v806 += 1) {	// L1479
                #pragma HLS pipeline II=1
                for (int v807 = 0; v807 < 32; v807 += 1) {	// L1480
                  for (int v808 = 0; v808 < 3; v808 += 1) {	// L1481
                    for (int v809 = 0; v809 < 3; v809 += 1) {	// L1482
                      int8_t v810 = v791[v792][(v807 + (v806 * 32))][v808][v809];	// L1483
                      int8_t v811 = v779[v805][(v807 + (v806 * 32))][v808][v809];	// L1484
                      int8_t v812 = v810 * v811;	// L1485
                      int8_t v813 = v804[v805];	// L1486
                      int8_t v814 = v813 + v812;	// L1487
                      v804[v805] = v814;	// L1488
                    }
                  }
                }
              }
              int8_t v815 = v804[v805];	// L1493
              v781[v792][v805][(v793 - 2)][(v794 - 2)] = v815;	// L1494
            }
          }
        }
      }
    }
  }
  return ;	// L1501
}

void main_graph_node34(
  int8_t v816[64][64][3][3],
  int8_t v817[1][64][56][56],
  int8_t v818[1][64][56][56]
) {	// L1503
  #pragma HLS dataflow

  int8_t v819[1][64][58][58];	// L1506
  #pragma HLS stream variable=v819 depth=10 type=fifo

  #pragma HLS bind_storage variable=v819 type=ram_t2p impl=bram

  for (int v820 = 0; v820 < 1; v820 += 1) {	// L1507
    for (int v821 = 0; v821 < 58; v821 += 1) {	// L1508
      for (int v822 = 0; v822 < 58; v822 += 1) {	// L1509
        for (int v823 = 0; v823 < 64; v823 += 1) {	// L1510
          int8_t v824;	// L1511
          v824 = (int8_t)25;	// L1512
          if (((-v821) + 55) >= 0 && ((-v822) + 55) >= 0) {	// L1513
            int8_t v825 = v817[v820][v823][v821][v822];	// L1514
            v824 = v825;	// L1515
          }
          int8_t v826 = v824;	// L1517
          v819[v820][v823][v821][v822] = v826;	// L1518
        }
      }
    }
  }
  int8_t v827[1][64][56][56];	// L1523
  #pragma HLS stream variable=v827 depth=10 type=fifo

  #pragma HLS bind_storage variable=v827 type=ram_t2p impl=bram

  int8_t v828[1][64][3][58];	// L1524
  #pragma HLS array_partition variable=v828 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v828 type=ram_2p impl=bram

  int8_t v829[1][64][3][3];	// L1525
  #pragma HLS array_partition variable=v829 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v829 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v829 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v829 type=ram_2p impl=lutram

  for (int v830 = 0; v830 < 1; v830 += 1) {	// L1526
    for (int v831 = 0; v831 < 58; v831 += 1) {	// L1527
      for (int v832 = 0; v832 < 58; v832 += 1) {	// L1528
        for (int v833 = 0; v833 < 64; v833 += 1) {	// L1529
          int8_t v834 = v828[v830][v833][1][v832];	// L1530
          v828[v830][v833][0][v832] = v834;	// L1531
          int8_t v835 = v828[v830][v833][2][v832];	// L1532
          v828[v830][v833][1][v832] = v835;	// L1533
          int8_t v836 = v819[v830][v833][v831][v832];	// L1534
          v828[v830][v833][2][v832] = v836;	// L1535
        }
        if ((v831 - 2) >= 0) {	// L1537
          for (int v837 = 0; v837 < 64; v837 += 1) {	// L1538
            for (int v838 = 0; v838 < 3; v838 += 1) {	// L1539
              int8_t v839 = v829[v830][v837][v838][1];	// L1540
              v829[v830][v837][v838][0] = v839;	// L1541
              int8_t v840 = v829[v830][v837][v838][2];	// L1542
              v829[v830][v837][v838][1] = v840;	// L1543
              int8_t v841 = v828[v830][v837][v838][v832];	// L1544
              v829[v830][v837][v838][2] = v841;	// L1545
            }
          }
          if ((v832 - 2) >= 0) {	// L1548
            int8_t v842[64];	// L1549
            #pragma HLS bind_storage variable=v842 type=ram_2p impl=bram

            for (int v843 = 0; v843 < 64; v843 += 1) {	// L1550
              v842[v843] = (int8_t)0;	// L1551
              for (int v844 = 0; v844 < 2; v844 += 1) {	// L1552
                #pragma HLS pipeline II=1
                for (int v845 = 0; v845 < 32; v845 += 1) {	// L1553
                  for (int v846 = 0; v846 < 3; v846 += 1) {	// L1554
                    for (int v847 = 0; v847 < 3; v847 += 1) {	// L1555
                      int8_t v848 = v829[v830][(v845 + (v844 * 32))][v846][v847];	// L1556
                      int8_t v849 = v816[v843][(v845 + (v844 * 32))][v846][v847];	// L1557
                      int8_t v850 = v848 * v849;	// L1558
                      int8_t v851 = v842[v843];	// L1559
                      int8_t v852 = v851 + v850;	// L1560
                      v842[v843] = v852;	// L1561
                    }
                  }
                }
              }
              int8_t v853 = v842[v843];	// L1566
              v827[v830][v843][(v831 - 2)][(v832 - 2)] = v853;	// L1567
            }
          }
        }
      }
    }
  }
  for (int v854 = 0; v854 < 1; v854 += 1) {	// L1574
    for (int v855 = 0; v855 < 56; v855 += 1) {	// L1575
      for (int v856 = 0; v856 < 56; v856 += 1) {	// L1576
        for (int v857 = 0; v857 < 64; v857 += 1) {	// L1577
          int8_t v858 = v827[0][v857][v855][v856];	// L1578
          bool v859 = v858 > (int8_t)25;	// L1579
          int8_t v860 = v859 ? v858 : (int8_t)25;	// L1580
          v818[v854][v857][v855][v856] = v860;	// L1581
        }
      }
    }
  }
  return ;	// L1586
}

void main_graph_node35(
  int8_t v861[1][64][56][56],
  int8_t v862[1][64][56][56],
  int8_t v863[1][64][56][56]
) {	// L1588
  #pragma HLS dataflow

  for (int v864 = 0; v864 < 1; v864 += 1) {	// L1589
    for (int v865 = 0; v865 < 56; v865 += 1) {	// L1590
      for (int v866 = 0; v866 < 56; v866 += 1) {	// L1591
        for (int v867 = 0; v867 < 64; v867 += 1) {	// L1592
          #pragma HLS pipeline II=1
          int8_t v868 = v861[v864][v867][v865][v866];	// L1593
          v862[v864][v867][v865][v866] = v868;	// L1594
          int8_t v869 = v861[v864][v867][v865][v866];	// L1595
          v863[v864][v867][v865][v866] = v869;	// L1596
        }
      }
    }
  }
  return ;	// L1601
}

void main_graph_node36(
  int8_t v870[1][64][56][56],
  int8_t v871[1][64][56][56],
  int8_t v872[1][64][56][56]
) {	// L1603
  #pragma HLS dataflow

  for (int v873 = 0; v873 < 1; v873 += 1) {	// L1605
    for (int v874 = 0; v874 < 56; v874 += 1) {	// L1606
      for (int v875 = 0; v875 < 56; v875 += 1) {	// L1607
        for (int v876 = 0; v876 < 64; v876 += 1) {	// L1608
          int8_t v877 = v870[0][v876][v874][v875];	// L1609
          int8_t v878 = v871[0][v876][v874][v875];	// L1610
          int8_t v879 = v877 + v878;	// L1611
          bool v880 = v879 > (int8_t)25;	// L1612
          int8_t v881 = v880 ? v879 : (int8_t)25;	// L1613
          v872[v873][v876][v874][v875] = v881;	// L1614
        }
      }
    }
  }
  return ;	// L1619
}

void main_graph_node37(
  int8_t v882[64][64][3][3],
  int8_t v883[1][64][56][56],
  int8_t v884[1][64][56][56]
) {	// L1621
  #pragma HLS dataflow

  int8_t v885[1][64][58][58];	// L1624
  #pragma HLS stream variable=v885 depth=10 type=fifo

  #pragma HLS bind_storage variable=v885 type=ram_t2p impl=bram

  for (int v886 = 0; v886 < 1; v886 += 1) {	// L1625
    for (int v887 = 0; v887 < 58; v887 += 1) {	// L1626
      for (int v888 = 0; v888 < 58; v888 += 1) {	// L1627
        for (int v889 = 0; v889 < 64; v889 += 1) {	// L1628
          int8_t v890;	// L1629
          v890 = (int8_t)25;	// L1630
          if (((-v887) + 55) >= 0 && ((-v888) + 55) >= 0) {	// L1631
            int8_t v891 = v883[v886][v889][v887][v888];	// L1632
            v890 = v891;	// L1633
          }
          int8_t v892 = v890;	// L1635
          v885[v886][v889][v887][v888] = v892;	// L1636
        }
      }
    }
  }
  int8_t v893[1][64][3][58];	// L1641
  #pragma HLS array_partition variable=v893 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v893 type=ram_2p impl=bram

  int8_t v894[1][64][3][3];	// L1642
  #pragma HLS array_partition variable=v894 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v894 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v894 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v894 type=ram_2p impl=lutram

  for (int v895 = 0; v895 < 1; v895 += 1) {	// L1643
    for (int v896 = 0; v896 < 58; v896 += 1) {	// L1644
      for (int v897 = 0; v897 < 58; v897 += 1) {	// L1645
        for (int v898 = 0; v898 < 64; v898 += 1) {	// L1646
          int8_t v899 = v893[v895][v898][1][v897];	// L1647
          v893[v895][v898][0][v897] = v899;	// L1648
          int8_t v900 = v893[v895][v898][2][v897];	// L1649
          v893[v895][v898][1][v897] = v900;	// L1650
          int8_t v901 = v885[v895][v898][v896][v897];	// L1651
          v893[v895][v898][2][v897] = v901;	// L1652
        }
        if ((v896 - 2) >= 0) {	// L1654
          for (int v902 = 0; v902 < 64; v902 += 1) {	// L1655
            for (int v903 = 0; v903 < 3; v903 += 1) {	// L1656
              int8_t v904 = v894[v895][v902][v903][1];	// L1657
              v894[v895][v902][v903][0] = v904;	// L1658
              int8_t v905 = v894[v895][v902][v903][2];	// L1659
              v894[v895][v902][v903][1] = v905;	// L1660
              int8_t v906 = v893[v895][v902][v903][v897];	// L1661
              v894[v895][v902][v903][2] = v906;	// L1662
            }
          }
          if ((v897 - 2) >= 0) {	// L1665
            int8_t v907[64];	// L1666
            #pragma HLS bind_storage variable=v907 type=ram_2p impl=bram

            for (int v908 = 0; v908 < 64; v908 += 1) {	// L1667
              v907[v908] = (int8_t)0;	// L1668
              for (int v909 = 0; v909 < 2; v909 += 1) {	// L1669
                #pragma HLS pipeline II=1
                for (int v910 = 0; v910 < 32; v910 += 1) {	// L1670
                  for (int v911 = 0; v911 < 3; v911 += 1) {	// L1671
                    for (int v912 = 0; v912 < 3; v912 += 1) {	// L1672
                      int8_t v913 = v894[v895][(v910 + (v909 * 32))][v911][v912];	// L1673
                      int8_t v914 = v882[v908][(v910 + (v909 * 32))][v911][v912];	// L1674
                      int8_t v915 = v913 * v914;	// L1675
                      int8_t v916 = v907[v908];	// L1676
                      int8_t v917 = v916 + v915;	// L1677
                      v907[v908] = v917;	// L1678
                    }
                  }
                }
              }
              int8_t v918 = v907[v908];	// L1683
              v884[v895][v908][(v896 - 2)][(v897 - 2)] = v918;	// L1684
            }
          }
        }
      }
    }
  }
  return ;	// L1691
}

void main_graph_node38(
  int8_t v919[64][64][3][3],
  int8_t v920[1][64][56][56],
  int8_t v921[1][64][56][56]
) {	// L1693
  #pragma HLS dataflow

  int8_t v922[1][64][58][58];	// L1696
  #pragma HLS stream variable=v922 depth=10 type=fifo

  #pragma HLS bind_storage variable=v922 type=ram_t2p impl=bram

  for (int v923 = 0; v923 < 1; v923 += 1) {	// L1697
    for (int v924 = 0; v924 < 58; v924 += 1) {	// L1698
      for (int v925 = 0; v925 < 58; v925 += 1) {	// L1699
        for (int v926 = 0; v926 < 64; v926 += 1) {	// L1700
          int8_t v927;	// L1701
          v927 = (int8_t)25;	// L1702
          if (((-v924) + 55) >= 0 && ((-v925) + 55) >= 0) {	// L1703
            int8_t v928 = v920[v923][v926][v924][v925];	// L1704
            v927 = v928;	// L1705
          }
          int8_t v929 = v927;	// L1707
          v922[v923][v926][v924][v925] = v929;	// L1708
        }
      }
    }
  }
  int8_t v930[1][64][56][56];	// L1713
  #pragma HLS stream variable=v930 depth=10 type=fifo

  #pragma HLS bind_storage variable=v930 type=ram_t2p impl=bram

  int8_t v931[1][64][3][58];	// L1714
  #pragma HLS array_partition variable=v931 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v931 type=ram_2p impl=bram

  int8_t v932[1][64][3][3];	// L1715
  #pragma HLS array_partition variable=v932 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v932 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v932 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v932 type=ram_2p impl=lutram

  for (int v933 = 0; v933 < 1; v933 += 1) {	// L1716
    for (int v934 = 0; v934 < 58; v934 += 1) {	// L1717
      for (int v935 = 0; v935 < 58; v935 += 1) {	// L1718
        for (int v936 = 0; v936 < 64; v936 += 1) {	// L1719
          int8_t v937 = v931[v933][v936][1][v935];	// L1720
          v931[v933][v936][0][v935] = v937;	// L1721
          int8_t v938 = v931[v933][v936][2][v935];	// L1722
          v931[v933][v936][1][v935] = v938;	// L1723
          int8_t v939 = v922[v933][v936][v934][v935];	// L1724
          v931[v933][v936][2][v935] = v939;	// L1725
        }
        if ((v934 - 2) >= 0) {	// L1727
          for (int v940 = 0; v940 < 64; v940 += 1) {	// L1728
            for (int v941 = 0; v941 < 3; v941 += 1) {	// L1729
              int8_t v942 = v932[v933][v940][v941][1];	// L1730
              v932[v933][v940][v941][0] = v942;	// L1731
              int8_t v943 = v932[v933][v940][v941][2];	// L1732
              v932[v933][v940][v941][1] = v943;	// L1733
              int8_t v944 = v931[v933][v940][v941][v935];	// L1734
              v932[v933][v940][v941][2] = v944;	// L1735
            }
          }
          if ((v935 - 2) >= 0) {	// L1738
            int8_t v945[64];	// L1739
            #pragma HLS bind_storage variable=v945 type=ram_2p impl=bram

            for (int v946 = 0; v946 < 64; v946 += 1) {	// L1740
              v945[v946] = (int8_t)0;	// L1741
              for (int v947 = 0; v947 < 2; v947 += 1) {	// L1742
                #pragma HLS pipeline II=1
                for (int v948 = 0; v948 < 32; v948 += 1) {	// L1743
                  for (int v949 = 0; v949 < 3; v949 += 1) {	// L1744
                    for (int v950 = 0; v950 < 3; v950 += 1) {	// L1745
                      int8_t v951 = v932[v933][(v948 + (v947 * 32))][v949][v950];	// L1746
                      int8_t v952 = v919[v946][(v948 + (v947 * 32))][v949][v950];	// L1747
                      int8_t v953 = v951 * v952;	// L1748
                      int8_t v954 = v945[v946];	// L1749
                      int8_t v955 = v954 + v953;	// L1750
                      v945[v946] = v955;	// L1751
                    }
                  }
                }
              }
              int8_t v956 = v945[v946];	// L1756
              v930[v933][v946][(v934 - 2)][(v935 - 2)] = v956;	// L1757
            }
          }
        }
      }
    }
  }
  for (int v957 = 0; v957 < 1; v957 += 1) {	// L1764
    for (int v958 = 0; v958 < 56; v958 += 1) {	// L1765
      for (int v959 = 0; v959 < 56; v959 += 1) {	// L1766
        for (int v960 = 0; v960 < 64; v960 += 1) {	// L1767
          int8_t v961 = v930[0][v960][v958][v959];	// L1768
          bool v962 = v961 > (int8_t)25;	// L1769
          int8_t v963 = v962 ? v961 : (int8_t)25;	// L1770
          v921[v957][v960][v958][v959] = v963;	// L1771
        }
      }
    }
  }
  return ;	// L1776
}

void main_graph_node39(
  int8_t v964[1][64][56][56],
  int8_t v965[1][64][56][56],
  int8_t v966[1][64][56][56]
) {	// L1778
  #pragma HLS dataflow

  for (int v967 = 0; v967 < 1; v967 += 1) {	// L1779
    for (int v968 = 0; v968 < 56; v968 += 1) {	// L1780
      for (int v969 = 0; v969 < 56; v969 += 1) {	// L1781
        for (int v970 = 0; v970 < 64; v970 += 1) {	// L1782
          #pragma HLS pipeline II=1
          int8_t v971 = v964[v967][v970][v968][v969];	// L1783
          v965[v967][v970][v968][v969] = v971;	// L1784
          int8_t v972 = v964[v967][v970][v968][v969];	// L1785
          v966[v967][v970][v968][v969] = v972;	// L1786
        }
      }
    }
  }
  return ;	// L1791
}

void main_graph_node40(
  int8_t v973[1][64][112][112],
  int8_t v974[1][64][56][56]
) {	// L1793
  int8_t v975[1][64][114][114];	// L1795
  #pragma HLS bind_storage variable=v975 type=ram_t2p impl=bram

  for (int v976 = 0; v976 < 1; v976 += 1) {	// L1796
    for (int v977 = 0; v977 < 64; v977 += 1) {	// L1797
      for (int v978 = 0; v978 < 114; v978 += 1) {	// L1798
        for (int v979 = 0; v979 < 114; v979 += 1) {	// L1799
          int8_t v980;	// L1800
          v980 = (int8_t)25;	// L1801
          if (((-v978) + 111) >= 0 && ((-v979) + 111) >= 0) {	// L1802
            int8_t v981 = v973[v976][v977][v978][v979];	// L1803
            v980 = v981;	// L1804
          }
          int8_t v982 = v980;	// L1806
          v975[v976][v977][v978][v979] = v982;	// L1807
        }
      }
    }
  }
  for (int v983 = 0; v983 < 1; v983 += 1) {	// L1812
    for (int v984 = 0; v984 < 56; v984 += 1) {	// L1813
      for (int v985 = 0; v985 < 56; v985 += 1) {	// L1814
        for (int v986 = 0; v986 < 64; v986 += 1) {	// L1815
          v974[v983][v986][v984][v985] = (int8_t)25;	// L1816
        }
      }
    }
  }
  for (int v987 = 0; v987 < 1; v987 += 1) {	// L1821
    for (int v988 = 0; v988 < 64; v988 += 1) {	// L1822
      for (int v989 = 0; v989 < 56; v989 += 1) {	// L1823
        for (int v990 = 0; v990 < 56; v990 += 1) {	// L1824
          for (int v991 = 0; v991 < 3; v991 += 1) {	// L1825
            for (int v992 = 0; v992 < 3; v992 += 1) {	// L1826
              int8_t v993 = v975[v987][v988][((v989 * 2) + v991)][((v990 * 2) + v992)];	// L1827
              int8_t v994 = v974[v987][v988][v989][v990];	// L1828
              int8_t v995 = max(v994, v993);	// L1829
              v974[v987][v988][v989][v990] = v995;	// L1830
            }
          }
        }
      }
    }
  }
  return ;	// L1837
}

void main_graph_node41(
  int8_t v996[1][64][224][224],
  int8_t v997[1][64][112][112]
) {	// L1839
  #pragma HLS dataflow

  int8_t v998[1][64][112][112];	// L1841
  #pragma HLS array_partition variable=v998 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v998 type=ram_t2p impl=bram

  for (int v999 = 0; v999 < 1; v999 += 1) {	// L1842
    for (int v1000 = 0; v1000 < 64; v1000 += 1) {	// L1843
      for (int v1001 = 0; v1001 < 112; v1001 += 1) {	// L1844
        for (int v1002 = 0; v1002 < 112; v1002 += 1) {	// L1845
          v998[v999][v1000][v1001][v1002] = (int8_t)25;	// L1846
        }
      }
    }
  }
  for (int v1003 = 0; v1003 < 1; v1003 += 1) {	// L1851
    for (int v1004 = 0; v1004 < 112; v1004 += 1) {	// L1852
      for (int v1005 = 0; v1005 < 2; v1005 += 1) {	// L1853
        for (int v1006 = 0; v1006 < 112; v1006 += 1) {	// L1854
          for (int v1007 = 0; v1007 < 2; v1007 += 1) {	// L1855
            for (int v1008 = 0; v1008 < 2; v1008 += 1) {	// L1856
              #pragma HLS pipeline II=1
              for (int v1009 = 0; v1009 < 32; v1009 += 1) {	// L1857
                int8_t v1010 = v996[v1003][(v1009 + (v1008 * 32))][((v1004 * 2) + v1005)][((v1006 * 2) + v1007)];	// L1858
                int8_t v1011 = v998[v1003][(v1009 + (v1008 * 32))][v1004][v1006];	// L1859
                int8_t v1012 = max(v1011, v1010);	// L1860
                v998[v1003][(v1009 + (v1008 * 32))][v1004][v1006] = v1012;	// L1861
              }
            }
          }
        }
      }
    }
  }
  for (int v1013 = 0; v1013 < 1; v1013 += 1) {	// L1869
    for (int v1014 = 0; v1014 < 64; v1014 += 1) {	// L1870
      for (int v1015 = 0; v1015 < 112; v1015 += 1) {	// L1871
        for (int v1016 = 0; v1016 < 112; v1016 += 1) {	// L1872
          int8_t v1017 = v998[0][v1014][v1015][v1016];	// L1873
          bool v1018 = v1017 > (int8_t)25;	// L1874
          int8_t v1019 = v1018 ? v1017 : (int8_t)25;	// L1875
          v997[v1013][v1014][v1015][v1016] = v1019;	// L1876
        }
      }
    }
  }
  return ;	// L1881
}

void main_graph_node42(
  int8_t v1020[1][3][224][224],
  int8_t v1021[64][3][7][7],
  int8_t v1022[1][64][224][224]
) {	// L1883
  #pragma HLS dataflow

  int8_t v1023[1][3][230][230];	// L1886
  #pragma HLS stream variable=v1023 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1023 type=ram_t2p impl=bram

  for (int v1024 = 0; v1024 < 1; v1024 += 1) {	// L1887
    for (int v1025 = 0; v1025 < 230; v1025 += 1) {	// L1888
      for (int v1026 = 0; v1026 < 230; v1026 += 1) {	// L1889
        for (int v1027 = 0; v1027 < 3; v1027 += 1) {	// L1890
          int8_t v1028;	// L1891
          v1028 = (int8_t)25;	// L1892
          if (((-v1025) + 223) >= 0 && ((-v1026) + 223) >= 0) {	// L1893
            int8_t v1029 = v1020[v1024][v1027][v1025][v1026];	// L1894
            v1028 = v1029;	// L1895
          }
          int8_t v1030 = v1028;	// L1897
          v1023[v1024][v1027][v1025][v1026] = v1030;	// L1898
        }
      }
    }
  }
  int8_t v1031[1][3][7][230];	// L1903
  #pragma HLS array_partition variable=v1031 cyclic factor=7 dim=3
  #pragma HLS bind_storage variable=v1031 type=ram_2p impl=lutram

  int8_t v1032[1][3][7][7];	// L1904
  #pragma HLS array_partition variable=v1032 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1032 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v1032 cyclic factor=7 dim=4
  #pragma HLS bind_storage variable=v1032 type=ram_2p impl=lutram

  for (int v1033 = 0; v1033 < 1; v1033 += 1) {	// L1905
    for (int v1034 = 0; v1034 < 230; v1034 += 1) {	// L1906
      for (int v1035 = 0; v1035 < 230; v1035 += 1) {	// L1907
        for (int v1036 = 0; v1036 < 3; v1036 += 1) {	// L1908
          int8_t v1037 = v1031[v1033][v1036][1][v1035];	// L1909
          v1031[v1033][v1036][0][v1035] = v1037;	// L1910
          int8_t v1038 = v1031[v1033][v1036][2][v1035];	// L1911
          v1031[v1033][v1036][1][v1035] = v1038;	// L1912
          int8_t v1039 = v1031[v1033][v1036][3][v1035];	// L1913
          v1031[v1033][v1036][2][v1035] = v1039;	// L1914
          int8_t v1040 = v1031[v1033][v1036][4][v1035];	// L1915
          v1031[v1033][v1036][3][v1035] = v1040;	// L1916
          int8_t v1041 = v1031[v1033][v1036][5][v1035];	// L1917
          v1031[v1033][v1036][4][v1035] = v1041;	// L1918
          int8_t v1042 = v1031[v1033][v1036][6][v1035];	// L1919
          v1031[v1033][v1036][5][v1035] = v1042;	// L1920
          int8_t v1043 = v1023[v1033][v1036][v1034][v1035];	// L1921
          v1031[v1033][v1036][6][v1035] = v1043;	// L1922
        }
        if ((v1034 - 6) >= 0) {	// L1924
          for (int v1044 = 0; v1044 < 3; v1044 += 1) {	// L1925
            for (int v1045 = 0; v1045 < 7; v1045 += 1) {	// L1926
              int8_t v1046 = v1032[v1033][v1044][v1045][1];	// L1927
              v1032[v1033][v1044][v1045][0] = v1046;	// L1928
              int8_t v1047 = v1032[v1033][v1044][v1045][2];	// L1929
              v1032[v1033][v1044][v1045][1] = v1047;	// L1930
              int8_t v1048 = v1032[v1033][v1044][v1045][3];	// L1931
              v1032[v1033][v1044][v1045][2] = v1048;	// L1932
              int8_t v1049 = v1032[v1033][v1044][v1045][4];	// L1933
              v1032[v1033][v1044][v1045][3] = v1049;	// L1934
              int8_t v1050 = v1032[v1033][v1044][v1045][5];	// L1935
              v1032[v1033][v1044][v1045][4] = v1050;	// L1936
              int8_t v1051 = v1032[v1033][v1044][v1045][6];	// L1937
              v1032[v1033][v1044][v1045][5] = v1051;	// L1938
              int8_t v1052 = v1031[v1033][v1044][v1045][v1035];	// L1939
              v1032[v1033][v1044][v1045][6] = v1052;	// L1940
            }
          }
          if ((v1035 - 6) >= 0) {	// L1943
            int8_t v1053[64];	// L1944
            #pragma HLS array_partition variable=v1053 cyclic factor=32 dim=1
            #pragma HLS bind_storage variable=v1053 type=ram_2p impl=lutram

            for (int v1054 = 0; v1054 < 2; v1054 += 1) {	// L1945
              #pragma HLS pipeline II=1
              for (int v1055 = 0; v1055 < 32; v1055 += 1) {	// L1946
                v1053[(v1055 + (v1054 * 32))] = (int8_t)0;	// L1947
                for (int v1056 = 0; v1056 < 3; v1056 += 1) {	// L1948
                  for (int v1057 = 0; v1057 < 7; v1057 += 1) {	// L1949
                    for (int v1058 = 0; v1058 < 7; v1058 += 1) {	// L1950
                      int8_t v1059 = v1032[v1033][v1056][v1057][v1058];	// L1951
                      int8_t v1060 = v1021[(v1055 + (v1054 * 32))][v1056][v1057][v1058];	// L1952
                      int8_t v1061 = v1059 * v1060;	// L1953
                      int8_t v1062 = v1053[(v1055 + (v1054 * 32))];	// L1954
                      int8_t v1063 = v1062 + v1061;	// L1955
                      v1053[(v1055 + (v1054 * 32))] = v1063;	// L1956
                    }
                  }
                }
                int8_t v1064 = v1053[(v1055 + (v1054 * 32))];	// L1960
                v1022[v1033][(v1055 + (v1054 * 32))][(v1034 - 6)][(v1035 - 6)] = v1064;	// L1961
              }
            }
          }
        }
      }
    }
  }
  return ;	// L1969
}

/// This is top function.
void main_graph(
  int8_t v1065[1][3][224][224],
  int8_t v1066[1000],
  int8_t v1067[512][512][3][3],
  int8_t v1068[512][512][3][3],
  int8_t v1069[512][256][1][1],
  int8_t v1070[512][512][3][3],
  int8_t v1071[512][256][3][3],
  int8_t v1072[256][256][3][3],
  int8_t v1073[256][256][3][3],
  int8_t v1074[256][128][1][1],
  int8_t v1075[256][256][3][3],
  int8_t v1076[256][128][3][3],
  int8_t v1077[128][128][3][3],
  int8_t v1078[128][128][3][3],
  int8_t v1079[128][64][1][1],
  int8_t v1080[128][128][3][3],
  int8_t v1081[128][64][3][3],
  int8_t v1082[64][64][3][3],
  int8_t v1083[64][64][3][3],
  int8_t v1084[64][64][3][3],
  int8_t v1085[64][64][3][3],
  int8_t v1086[64][3][7][7],
  int8_t v1087[512][1000],
  int8_t v1088[1][1000]
) {	// L1971
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v1065 bundle=gmem1
  #pragma HLS bind_storage variable=v1065 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1066 bundle=gmem2
  #pragma HLS bind_storage variable=v1066 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1067 bundle=gmem3
  #pragma HLS array_partition variable=v1067 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1067 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1067 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1067 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1068 bundle=gmem4
  #pragma HLS array_partition variable=v1068 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1068 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1068 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1068 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1069 bundle=gmem5
  #pragma HLS array_partition variable=v1069 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1069 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1070 bundle=gmem6
  #pragma HLS array_partition variable=v1070 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1070 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1070 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1070 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1071 bundle=gmem7
  #pragma HLS array_partition variable=v1071 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1071 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1071 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1071 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1072 bundle=gmem8
  #pragma HLS array_partition variable=v1072 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1072 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1072 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1072 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1073 bundle=gmem9
  #pragma HLS array_partition variable=v1073 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1073 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1073 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1073 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1074 bundle=gmem10
  #pragma HLS array_partition variable=v1074 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1074 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1075 bundle=gmem11
  #pragma HLS array_partition variable=v1075 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1075 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1075 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1075 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1076 bundle=gmem12
  #pragma HLS array_partition variable=v1076 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1076 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1076 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1076 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1077 bundle=gmem13
  #pragma HLS array_partition variable=v1077 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1077 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1077 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1077 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1078 bundle=gmem14
  #pragma HLS array_partition variable=v1078 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1078 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1078 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1078 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1079 bundle=gmem15
  #pragma HLS array_partition variable=v1079 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1079 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1080 bundle=gmem16
  #pragma HLS array_partition variable=v1080 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v1080 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1080 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1080 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1081 bundle=gmem17
  #pragma HLS array_partition variable=v1081 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1081 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1081 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1081 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1082 bundle=gmem18
  #pragma HLS array_partition variable=v1082 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1082 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1082 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1082 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1083 bundle=gmem19
  #pragma HLS array_partition variable=v1083 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1083 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1083 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1083 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1084 bundle=gmem20
  #pragma HLS array_partition variable=v1084 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1084 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1084 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1084 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1085 bundle=gmem21
  #pragma HLS array_partition variable=v1085 cyclic factor=32 dim=2
  #pragma HLS array_partition variable=v1085 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1085 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1085 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1086 bundle=gmem22
  #pragma HLS array_partition variable=v1086 cyclic factor=32 dim=1
  #pragma HLS array_partition variable=v1086 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1086 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v1086 cyclic factor=7 dim=4
  #pragma HLS bind_storage variable=v1086 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1087 bundle=gmem23
  #pragma HLS bind_storage variable=v1087 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1088 bundle=gmem24
  #pragma HLS bind_storage variable=v1088 type=ram_t2p impl=bram

  #pragma HLS dataflow

  int8_t v1089[1][64][224][224];	// L1973
  #pragma HLS stream variable=v1089 depth=10 type=fifo

  #pragma HLS array_partition variable=v1089 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1089 type=ram_t2p impl=bram

  main_graph_node42(v1065, v1086, v1089);	// L1974
  int8_t v1090[1][64][112][112];	// L1975
  #pragma HLS bind_storage variable=v1090 type=ram_t2p impl=bram

  main_graph_node41(v1089, v1090);	// L1976
  int8_t v1091[1][64][56][56];	// L1977
  #pragma HLS bind_storage variable=v1091 type=ram_t2p impl=bram

  main_graph_node40(v1090, v1091);	// L1978
  int8_t v1092[1][64][56][56];	// L1979
  #pragma HLS bind_storage variable=v1092 type=ram_t2p impl=bram

  int8_t v1093[1][64][56][56];	// L1980
  #pragma HLS stream variable=v1093 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1093 type=ram_t2p impl=bram

  main_graph_node39(v1091, v1092, v1093);	// L1981
  int8_t v1094[1][64][56][56];	// L1982
  #pragma HLS stream variable=v1094 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1094 type=ram_t2p impl=bram

  main_graph_node38(v1085, v1093, v1094);	// L1983
  int8_t v1095[1][64][56][56];	// L1984
  #pragma HLS stream variable=v1095 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1095 type=ram_t2p impl=bram

  main_graph_node37(v1084, v1094, v1095);	// L1985
  int8_t v1096[1][64][56][56];	// L1986
  #pragma HLS bind_storage variable=v1096 type=ram_t2p impl=bram

  main_graph_node36(v1095, v1092, v1096);	// L1987
  int8_t v1097[1][64][56][56];	// L1988
  #pragma HLS bind_storage variable=v1097 type=ram_t2p impl=bram

  int8_t v1098[1][64][56][56];	// L1989
  #pragma HLS stream variable=v1098 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1098 type=ram_t2p impl=bram

  main_graph_node35(v1096, v1097, v1098);	// L1990
  int8_t v1099[1][64][56][56];	// L1991
  #pragma HLS stream variable=v1099 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1099 type=ram_t2p impl=bram

  main_graph_node34(v1083, v1098, v1099);	// L1992
  int8_t v1100[1][64][56][56];	// L1993
  #pragma HLS stream variable=v1100 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1100 type=ram_t2p impl=bram

  main_graph_node33(v1082, v1099, v1100);	// L1994
  int8_t v1101[1][64][56][56];	// L1995
  #pragma HLS bind_storage variable=v1101 type=ram_t2p impl=bram

  main_graph_node32(v1100, v1097, v1101);	// L1996
  int8_t v1102[1][64][56][56];	// L1997
  #pragma HLS stream variable=v1102 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1102 type=ram_t2p impl=bram

  int8_t v1103[1][64][56][56];	// L1998
  #pragma HLS stream variable=v1103 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1103 type=ram_t2p impl=bram

  main_graph_node31(v1101, v1102, v1103);	// L1999
  int8_t v1104[1][128][28][28];	// L2000
  #pragma HLS stream variable=v1104 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1104 type=ram_t2p impl=bram

  main_graph_node30(v1103, v1081, v1104);	// L2001
  int8_t v1105[1][128][28][28];	// L2002
  #pragma HLS stream variable=v1105 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1105 type=ram_t2p impl=bram

  main_graph_node29(v1080, v1104, v1105);	// L2003
  int8_t v1106[1][128][28][28];	// L2004
  #pragma HLS stream variable=v1106 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1106 type=ram_t2p impl=bram

  main_graph_node28(v1079, v1102, v1106);	// L2005
  int8_t v1107[1][128][28][28];	// L2006
  #pragma HLS bind_storage variable=v1107 type=ram_t2p impl=bram

  main_graph_node27(v1105, v1106, v1107);	// L2007
  int8_t v1108[1][128][28][28];	// L2008
  #pragma HLS bind_storage variable=v1108 type=ram_t2p impl=bram

  int8_t v1109[1][128][28][28];	// L2009
  #pragma HLS stream variable=v1109 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1109 type=ram_t2p impl=bram

  main_graph_node26(v1107, v1108, v1109);	// L2010
  int8_t v1110[1][128][28][28];	// L2011
  #pragma HLS stream variable=v1110 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1110 type=ram_t2p impl=bram

  main_graph_node25(v1109, v1078, v1110);	// L2012
  int8_t v1111[1][128][28][28];	// L2013
  #pragma HLS stream variable=v1111 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1111 type=ram_t2p impl=bram

  main_graph_node24(v1110, v1077, v1111);	// L2014
  int8_t v1112[1][128][28][28];	// L2015
  #pragma HLS bind_storage variable=v1112 type=ram_t2p impl=bram

  main_graph_node23(v1111, v1108, v1112);	// L2016
  int8_t v1113[1][128][28][28];	// L2017
  #pragma HLS stream variable=v1113 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1113 type=ram_t2p impl=bram

  int8_t v1114[1][128][28][28];	// L2018
  #pragma HLS stream variable=v1114 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1114 type=ram_t2p impl=bram

  main_graph_node22(v1112, v1113, v1114);	// L2019
  int8_t v1115[1][256][14][14];	// L2020
  #pragma HLS stream variable=v1115 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1115 type=ram_t2p impl=bram

  main_graph_node21(v1114, v1076, v1115);	// L2021
  int8_t v1116[1][256][14][14];	// L2022
  #pragma HLS stream variable=v1116 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1116 type=ram_t2p impl=bram

  main_graph_node20(v1075, v1115, v1116);	// L2023
  int8_t v1117[1][256][14][14];	// L2024
  #pragma HLS stream variable=v1117 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1117 type=ram_t2p impl=bram

  main_graph_node19(v1113, v1074, v1117);	// L2025
  int8_t v1118[1][256][14][14];	// L2026
  #pragma HLS bind_storage variable=v1118 type=ram_t2p impl=bram

  main_graph_node18(v1116, v1117, v1118);	// L2027
  int8_t v1119[1][256][14][14];	// L2028
  #pragma HLS bind_storage variable=v1119 type=ram_t2p impl=bram

  int8_t v1120[1][256][14][14];	// L2029
  #pragma HLS stream variable=v1120 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1120 type=ram_t2p impl=bram

  main_graph_node17(v1118, v1119, v1120);	// L2030
  int8_t v1121[1][256][14][14];	// L2031
  #pragma HLS stream variable=v1121 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1121 type=ram_t2p impl=bram

  main_graph_node16(v1073, v1120, v1121);	// L2032
  int8_t v1122[1][256][14][14];	// L2033
  #pragma HLS stream variable=v1122 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1122 type=ram_t2p impl=bram

  main_graph_node15(v1121, v1072, v1122);	// L2034
  int8_t v1123[1][256][14][14];	// L2035
  #pragma HLS bind_storage variable=v1123 type=ram_t2p impl=bram

  main_graph_node14(v1122, v1119, v1123);	// L2036
  int8_t v1124[1][256][14][14];	// L2037
  #pragma HLS stream variable=v1124 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1124 type=ram_t2p impl=bram

  int8_t v1125[1][256][14][14];	// L2038
  #pragma HLS stream variable=v1125 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1125 type=ram_t2p impl=bram

  main_graph_node13(v1123, v1124, v1125);	// L2039
  int8_t v1126[1][512][7][7];	// L2040
  #pragma HLS stream variable=v1126 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1126 type=ram_t2p impl=bram

  main_graph_node12(v1071, v1125, v1126);	// L2041
  int8_t v1127[1][512][7][7];	// L2042
  #pragma HLS stream variable=v1127 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1127 type=ram_t2p impl=bram

  main_graph_node11(v1070, v1126, v1127);	// L2043
  int8_t v1128[1][512][7][7];	// L2044
  #pragma HLS stream variable=v1128 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1128 type=ram_t2p impl=bram

  main_graph_node10(v1069, v1124, v1128);	// L2045
  int8_t v1129[1][512][7][7];	// L2046
  #pragma HLS bind_storage variable=v1129 type=ram_t2p impl=bram

  main_graph_node9(v1127, v1128, v1129);	// L2047
  int8_t v1130[1][512][7][7];	// L2048
  #pragma HLS bind_storage variable=v1130 type=ram_t2p impl=bram

  int8_t v1131[1][512][7][7];	// L2049
  #pragma HLS stream variable=v1131 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1131 type=ram_t2p impl=bram

  main_graph_node8(v1129, v1130, v1131);	// L2050
  int8_t v1132[1][512][7][7];	// L2051
  #pragma HLS stream variable=v1132 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1132 type=ram_t2p impl=bram

  main_graph_node7(v1068, v1131, v1132);	// L2052
  int8_t v1133[1][512][7][7];	// L2053
  #pragma HLS stream variable=v1133 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1133 type=ram_t2p impl=bram

  main_graph_node6(v1067, v1132, v1133);	// L2054
  int8_t v1134[1][512][7][7];	// L2055
  #pragma HLS bind_storage variable=v1134 type=ram_t2p impl=bram

  main_graph_node5(v1133, v1130, v1134);	// L2056
  int8_t v1135[1][512][8][8];	// L2057
  #pragma HLS bind_storage variable=v1135 type=ram_t2p impl=bram

  main_graph_node4(v1134, v1135);	// L2058
  int8_t v1136[1][1];	// L2059
  #pragma HLS bind_storage variable=v1136 type=ram_t2p impl=bram

  int8_t v1137[1][512][1][1];	// L2060
  #pragma HLS bind_storage variable=v1137 type=ram_t2p impl=bram

  main_graph_node3(v1135, v1137, v1136);	// L2061
  int8_t v1138[1][512][1][1];	// L2062
  #pragma HLS bind_storage variable=v1138 type=ram_t2p impl=bram

  main_graph_node2(v1137, v1136, v1138);	// L2063
  int8_t v1139[1][1000];	// L2064
  #pragma HLS bind_storage variable=v1139 type=ram_t2p impl=bram

  main_graph_node1(v1138, v1087, v1139);	// L2065
  main_graph_node0(v1139, v1066, v1088);	// L2066
  return ;	// L2067
}

