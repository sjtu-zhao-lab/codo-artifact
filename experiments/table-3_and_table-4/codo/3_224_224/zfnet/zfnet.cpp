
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
) {	// L10
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L11
    for (int v4 = 0; v4 < 1000; v4 += 1) {	// L12
      int8_t v5 = v0[0][v4];	// L13
      int8_t v6 = v1[v4];	// L14
      int8_t v7 = v5 + v6;	// L15
      v2[v3][v4] = v7;	// L16
    }
  }
  return ;	// L19
}

void main_graph_node1(
  int8_t v8[1][4096],
  int8_t v9[4096][1000],
  int8_t v10[1][1000]
) {	// L21
  #pragma HLS array_partition variable=v8 cyclic factor=16 dim=1
  for (int v11 = 0; v11 < 1; v11 += 1) {	// L23
    for (int v12 = 0; v12 < 1000; v12 += 1) {	// L24
      v10[v11][v12] = (int8_t)53;	// L25
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L28
    for (int v14 = 0; v14 < 1000; v14 += 1) {	// L29
      for (int v15 = 0; v15 < 4096; v15 += 1) {	// L30
        #pragma HLS unroll factor=16
        int8_t v16 = v8[v13][v15];	// L31
        int8_t v17 = v9[v15][v14];	// L32
        int8_t v18 = v10[v13][v14];	// L33
        int8_t v19 = v16 * v17;	// L34
        int8_t v20 = v18 + v19;	// L35
        v10[v13][v14] = v20;	// L36
      }
    }
  }
  return ;	// L40
}

void main_graph_node2(
  int8_t v21[1][4096],
  int8_t v22[4096],
  int8_t v23[1][4096]
) {	// L42
  #pragma HLS dataflow

  for (int v24 = 0; v24 < 1; v24 += 1) {	// L44
    for (int v25 = 0; v25 < 4096; v25 += 1) {	// L45
      int8_t v26 = v21[0][v25];	// L46
      int8_t v27 = v22[v25];	// L47
      int8_t v28 = v26 + v27;	// L48
      bool v29 = v28 > (int8_t)53;	// L49
      int8_t v30 = v29 ? v28 : (int8_t)53;	// L50
      v23[v24][v25] = v30;	// L51
    }
  }
  return ;	// L54
}

void main_graph_node3(
  int8_t v31[1][4096][1][1],
  int8_t v32[4096][4096],
  int8_t v33[1][4096]
) {	// L56
  #pragma HLS array_partition variable=v31 cyclic factor=16 dim=1
  #pragma HLS array_partition variable=v33 cyclic factor=16 dim=1
  for (int v34 = 0; v34 < 1; v34 += 1) {	// L58
    for (int v35 = 0; v35 < 4096; v35 += 1) {	// L59
      v33[v34][v35] = (int8_t)53;	// L60
    }
  }
  for (int v36 = 0; v36 < 1; v36 += 1) {	// L63
    for (int v37 = 0; v37 < 4096; v37 += 1) {	// L64
      for (int v38 = 0; v38 < 4096; v38 += 1) {	// L65
        #pragma HLS unroll factor=16
        int8_t v39 = v31[v36][v38][0][0];	// L66
        int8_t v40 = v32[v38][v37];	// L67
        int8_t v41 = v33[v36][v37];	// L68
        int8_t v42 = v39 * v40;	// L69
        int8_t v43 = v41 + v42;	// L70
        v33[v36][v37] = v43;	// L71
      }
    }
  }
  return ;	// L75
}

void main_graph_node4(
  int8_t v44[4096][256][5][5],
  int8_t v45[1][256][5][5],
  int8_t v46[1][4096][1][1]
) {	// L77
  #pragma HLS dataflow

  int8_t v47[1][4096][1][1];	// L80
  #pragma HLS stream variable=v47 depth=10 type=fifo

  #pragma HLS bind_storage variable=v47 type=ram_t2p impl=bram

  int8_t v48[1][256][5][5];	// L81
  #pragma HLS array_partition variable=v48 cyclic factor=5 dim=3
  #pragma HLS bind_storage variable=v48 type=ram_2p impl=bram

  int8_t v49[1][256][5][5];	// L82
  #pragma HLS array_partition variable=v49 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v49 cyclic factor=5 dim=3
  #pragma HLS array_partition variable=v49 cyclic factor=5 dim=4
  #pragma HLS bind_storage variable=v49 type=ram_2p impl=lutram

  for (int v50 = 0; v50 < 1; v50 += 1) {	// L83
    for (int v51 = 0; v51 < 5; v51 += 1) {	// L84
      for (int v52 = 0; v52 < 5; v52 += 1) {	// L85
        for (int v53 = 0; v53 < 256; v53 += 1) {	// L86
          int8_t v54 = v48[v50][v53][1][v52];	// L87
          v48[v50][v53][0][v52] = v54;	// L88
          int8_t v55 = v48[v50][v53][2][v52];	// L89
          v48[v50][v53][1][v52] = v55;	// L90
          int8_t v56 = v48[v50][v53][3][v52];	// L91
          v48[v50][v53][2][v52] = v56;	// L92
          int8_t v57 = v48[v50][v53][4][v52];	// L93
          v48[v50][v53][3][v52] = v57;	// L94
          int8_t v58 = v45[v50][v53][v51][v52];	// L95
          v48[v50][v53][4][v52] = v58;	// L96
        }
        if ((v51 - 4) >= 0) {	// L98
          for (int v59 = 0; v59 < 256; v59 += 1) {	// L99
            for (int v60 = 0; v60 < 5; v60 += 1) {	// L100
              int8_t v61 = v49[v50][v59][v60][1];	// L101
              v49[v50][v59][v60][0] = v61;	// L102
              int8_t v62 = v49[v50][v59][v60][2];	// L103
              v49[v50][v59][v60][1] = v62;	// L104
              int8_t v63 = v49[v50][v59][v60][3];	// L105
              v49[v50][v59][v60][2] = v63;	// L106
              int8_t v64 = v49[v50][v59][v60][4];	// L107
              v49[v50][v59][v60][3] = v64;	// L108
              int8_t v65 = v48[v50][v59][v60][v52];	// L109
              v49[v50][v59][v60][4] = v65;	// L110
            }
          }
          if ((v52 - 4) >= 0) {	// L113
            int8_t v66[4096];	// L114
            #pragma HLS bind_storage variable=v66 type=ram_2p impl=bram

            for (int v67 = 0; v67 < 4096; v67 += 1) {	// L115
              v66[v67] = (int8_t)0;	// L116
              for (int v68 = 0; v68 < 32; v68 += 1) {	// L117
                #pragma HLS pipeline II=1
                for (int v69 = 0; v69 < 8; v69 += 1) {	// L118
                  for (int v70 = 0; v70 < 5; v70 += 1) {	// L119
                    for (int v71 = 0; v71 < 5; v71 += 1) {	// L120
                      int8_t v72 = v49[v50][(v69 + (v68 * 8))][v70][v71];	// L121
                      int8_t v73 = v44[v67][(v69 + (v68 * 8))][v70][v71];	// L122
                      int8_t v74 = v72 * v73;	// L123
                      int8_t v75 = v66[v67];	// L124
                      int8_t v76 = v75 + v74;	// L125
                      v66[v67] = v76;	// L126
                    }
                  }
                }
              }
              int8_t v77 = v66[v67];	// L131
              v47[v50][v67][(v51 - 4)][(v52 - 4)] = v77;	// L132
            }
          }
        }
      }
    }
  }
  for (int v78 = 0; v78 < 1; v78 += 1) {	// L139
    for (int v79 = 0; v79 < 1; v79 += 1) {	// L140
      for (int v80 = 0; v80 < 1; v80 += 1) {	// L141
        for (int v81 = 0; v81 < 4096; v81 += 1) {	// L142
          int8_t v82 = v47[0][v81][0][0];	// L143
          bool v83 = v82 > (int8_t)53;	// L144
          int8_t v84 = v83 ? v82 : (int8_t)53;	// L145
          v46[v78][v81][v79][v80] = v84;	// L146
        }
      }
    }
  }
  return ;	// L151
}

void main_graph_node5(
  int8_t v85[1][256][12][12],
  int8_t v86[1][256][5][5]
) {	// L153
  for (int v87 = 0; v87 < 1; v87 += 1) {	// L155
    for (int v88 = 0; v88 < 5; v88 += 1) {	// L156
      for (int v89 = 0; v89 < 5; v89 += 1) {	// L157
        for (int v90 = 0; v90 < 256; v90 += 1) {	// L158
          v86[v87][v90][v88][v89] = (int8_t)53;	// L159
        }
      }
    }
  }
  for (int v91 = 0; v91 < 1; v91 += 1) {	// L164
    for (int v92 = 0; v92 < 5; v92 += 1) {	// L165
      for (int v93 = 0; v93 < 3; v93 += 1) {	// L166
        for (int v94 = 0; v94 < 5; v94 += 1) {	// L167
          for (int v95 = 0; v95 < 3; v95 += 1) {	// L168
            for (int v96 = 0; v96 < 256; v96 += 1) {	// L169
              int8_t v97 = v85[v91][v96][((v92 * 2) + v93)][((v94 * 2) + v95)];	// L170
              int8_t v98 = v86[v91][v96][v92][v94];	// L171
              int8_t v99 = max(v98, v97);	// L172
              v86[v91][v96][v92][v94] = v99;	// L173
            }
          }
        }
      }
    }
  }
  return ;	// L180
}

void main_graph_node6(
  int8_t v100[256][384][3][3],
  int8_t v101[1][384][12][12],
  int8_t v102[1][256][12][12]
) {	// L182
  #pragma HLS dataflow

  int8_t v103[1][384][14][14];	// L185
  #pragma HLS stream variable=v103 depth=10 type=fifo

  #pragma HLS bind_storage variable=v103 type=ram_t2p impl=bram

  for (int v104 = 0; v104 < 1; v104 += 1) {	// L186
    for (int v105 = 0; v105 < 14; v105 += 1) {	// L187
      for (int v106 = 0; v106 < 14; v106 += 1) {	// L188
        for (int v107 = 0; v107 < 384; v107 += 1) {	// L189
          int8_t v108;	// L190
          v108 = (int8_t)53;	// L191
          if (((-v105) + 11) >= 0 && ((-v106) + 11) >= 0) {	// L192
            int8_t v109 = v101[v104][v107][v105][v106];	// L193
            v108 = v109;	// L194
          }
          int8_t v110 = v108;	// L196
          v103[v104][v107][v105][v106] = v110;	// L197
        }
      }
    }
  }
  int8_t v111[1][256][12][12];	// L202
  #pragma HLS stream variable=v111 depth=10 type=fifo

  #pragma HLS bind_storage variable=v111 type=ram_t2p impl=bram

  int8_t v112[1][384][3][14];	// L203
  #pragma HLS array_partition variable=v112 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v112 type=ram_2p impl=bram

  int8_t v113[1][384][3][3];	// L204
  #pragma HLS array_partition variable=v113 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v113 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v113 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v113 type=ram_2p impl=lutram

  for (int v114 = 0; v114 < 1; v114 += 1) {	// L205
    for (int v115 = 0; v115 < 14; v115 += 1) {	// L206
      for (int v116 = 0; v116 < 14; v116 += 1) {	// L207
        for (int v117 = 0; v117 < 384; v117 += 1) {	// L208
          int8_t v118 = v112[v114][v117][1][v116];	// L209
          v112[v114][v117][0][v116] = v118;	// L210
          int8_t v119 = v112[v114][v117][2][v116];	// L211
          v112[v114][v117][1][v116] = v119;	// L212
          int8_t v120 = v103[v114][v117][v115][v116];	// L213
          v112[v114][v117][2][v116] = v120;	// L214
        }
        if ((v115 - 2) >= 0) {	// L216
          for (int v121 = 0; v121 < 384; v121 += 1) {	// L217
            for (int v122 = 0; v122 < 3; v122 += 1) {	// L218
              int8_t v123 = v113[v114][v121][v122][1];	// L219
              v113[v114][v121][v122][0] = v123;	// L220
              int8_t v124 = v113[v114][v121][v122][2];	// L221
              v113[v114][v121][v122][1] = v124;	// L222
              int8_t v125 = v112[v114][v121][v122][v116];	// L223
              v113[v114][v121][v122][2] = v125;	// L224
            }
          }
          if ((v116 - 2) >= 0) {	// L227
            int8_t v126[256];	// L228
            #pragma HLS bind_storage variable=v126 type=ram_2p impl=bram

            for (int v127 = 0; v127 < 256; v127 += 1) {	// L229
              v126[v127] = (int8_t)0;	// L230
              for (int v128 = 0; v128 < 96; v128 += 1) {	// L231
                #pragma HLS pipeline II=1
                for (int v129 = 0; v129 < 4; v129 += 1) {	// L232
                  for (int v130 = 0; v130 < 3; v130 += 1) {	// L233
                    for (int v131 = 0; v131 < 3; v131 += 1) {	// L234
                      int8_t v132 = v113[v114][(v129 + (v128 * 4))][v130][v131];	// L235
                      int8_t v133 = v100[v127][(v129 + (v128 * 4))][v130][v131];	// L236
                      int8_t v134 = v132 * v133;	// L237
                      int8_t v135 = v126[v127];	// L238
                      int8_t v136 = v135 + v134;	// L239
                      v126[v127] = v136;	// L240
                    }
                  }
                }
              }
              int8_t v137 = v126[v127];	// L245
              v111[v114][v127][(v115 - 2)][(v116 - 2)] = v137;	// L246
            }
          }
        }
      }
    }
  }
  for (int v138 = 0; v138 < 1; v138 += 1) {	// L253
    for (int v139 = 0; v139 < 12; v139 += 1) {	// L254
      for (int v140 = 0; v140 < 12; v140 += 1) {	// L255
        for (int v141 = 0; v141 < 256; v141 += 1) {	// L256
          int8_t v142 = v111[0][v141][v139][v140];	// L257
          bool v143 = v142 > (int8_t)53;	// L258
          int8_t v144 = v143 ? v142 : (int8_t)53;	// L259
          v102[v138][v141][v139][v140] = v144;	// L260
        }
      }
    }
  }
  return ;	// L265
}

void main_graph_node7(
  int8_t v145[384][384][3][3],
  int8_t v146[1][384][12][12],
  int8_t v147[1][384][12][12]
) {	// L267
  #pragma HLS dataflow

  int8_t v148[1][384][14][14];	// L270
  #pragma HLS stream variable=v148 depth=10 type=fifo

  #pragma HLS bind_storage variable=v148 type=ram_t2p impl=bram

  for (int v149 = 0; v149 < 1; v149 += 1) {	// L271
    for (int v150 = 0; v150 < 14; v150 += 1) {	// L272
      for (int v151 = 0; v151 < 14; v151 += 1) {	// L273
        for (int v152 = 0; v152 < 384; v152 += 1) {	// L274
          int8_t v153;	// L275
          v153 = (int8_t)53;	// L276
          if (((-v150) + 11) >= 0 && ((-v151) + 11) >= 0) {	// L277
            int8_t v154 = v146[v149][v152][v150][v151];	// L278
            v153 = v154;	// L279
          }
          int8_t v155 = v153;	// L281
          v148[v149][v152][v150][v151] = v155;	// L282
        }
      }
    }
  }
  int8_t v156[1][384][12][12];	// L287
  #pragma HLS stream variable=v156 depth=10 type=fifo

  #pragma HLS bind_storage variable=v156 type=ram_t2p impl=bram

  int8_t v157[1][384][3][14];	// L288
  #pragma HLS array_partition variable=v157 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v157 type=ram_2p impl=bram

  int8_t v158[1][384][3][3];	// L289
  #pragma HLS array_partition variable=v158 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v158 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v158 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v158 type=ram_2p impl=lutram

  for (int v159 = 0; v159 < 1; v159 += 1) {	// L290
    for (int v160 = 0; v160 < 14; v160 += 1) {	// L291
      for (int v161 = 0; v161 < 14; v161 += 1) {	// L292
        for (int v162 = 0; v162 < 384; v162 += 1) {	// L293
          int8_t v163 = v157[v159][v162][1][v161];	// L294
          v157[v159][v162][0][v161] = v163;	// L295
          int8_t v164 = v157[v159][v162][2][v161];	// L296
          v157[v159][v162][1][v161] = v164;	// L297
          int8_t v165 = v148[v159][v162][v160][v161];	// L298
          v157[v159][v162][2][v161] = v165;	// L299
        }
        if ((v160 - 2) >= 0) {	// L301
          for (int v166 = 0; v166 < 384; v166 += 1) {	// L302
            for (int v167 = 0; v167 < 3; v167 += 1) {	// L303
              int8_t v168 = v158[v159][v166][v167][1];	// L304
              v158[v159][v166][v167][0] = v168;	// L305
              int8_t v169 = v158[v159][v166][v167][2];	// L306
              v158[v159][v166][v167][1] = v169;	// L307
              int8_t v170 = v157[v159][v166][v167][v161];	// L308
              v158[v159][v166][v167][2] = v170;	// L309
            }
          }
          if ((v161 - 2) >= 0) {	// L312
            int8_t v171[384];	// L313
            #pragma HLS bind_storage variable=v171 type=ram_2p impl=bram

            for (int v172 = 0; v172 < 384; v172 += 1) {	// L314
              v171[v172] = (int8_t)0;	// L315
              for (int v173 = 0; v173 < 48; v173 += 1) {	// L316
                #pragma HLS pipeline II=1
                for (int v174 = 0; v174 < 8; v174 += 1) {	// L317
                  for (int v175 = 0; v175 < 3; v175 += 1) {	// L318
                    for (int v176 = 0; v176 < 3; v176 += 1) {	// L319
                      int8_t v177 = v158[v159][(v174 + (v173 * 8))][v175][v176];	// L320
                      int8_t v178 = v145[v172][(v174 + (v173 * 8))][v175][v176];	// L321
                      int8_t v179 = v177 * v178;	// L322
                      int8_t v180 = v171[v172];	// L323
                      int8_t v181 = v180 + v179;	// L324
                      v171[v172] = v181;	// L325
                    }
                  }
                }
              }
              int8_t v182 = v171[v172];	// L330
              v156[v159][v172][(v160 - 2)][(v161 - 2)] = v182;	// L331
            }
          }
        }
      }
    }
  }
  for (int v183 = 0; v183 < 1; v183 += 1) {	// L338
    for (int v184 = 0; v184 < 12; v184 += 1) {	// L339
      for (int v185 = 0; v185 < 12; v185 += 1) {	// L340
        for (int v186 = 0; v186 < 384; v186 += 1) {	// L341
          int8_t v187 = v156[0][v186][v184][v185];	// L342
          bool v188 = v187 > (int8_t)53;	// L343
          int8_t v189 = v188 ? v187 : (int8_t)53;	// L344
          v147[v183][v186][v184][v185] = v189;	// L345
        }
      }
    }
  }
  return ;	// L350
}

void main_graph_node8(
  int8_t v190[1][256][12][12],
  int8_t v191[384][256][3][3],
  int8_t v192[1][384][12][12]
) {	// L352
  #pragma HLS dataflow

  int8_t v193[1][256][14][14];	// L355
  #pragma HLS stream variable=v193 depth=10 type=fifo

  #pragma HLS bind_storage variable=v193 type=ram_t2p impl=bram

  for (int v194 = 0; v194 < 1; v194 += 1) {	// L356
    for (int v195 = 0; v195 < 14; v195 += 1) {	// L357
      for (int v196 = 0; v196 < 14; v196 += 1) {	// L358
        for (int v197 = 0; v197 < 256; v197 += 1) {	// L359
          int8_t v198;	// L360
          v198 = (int8_t)53;	// L361
          if (((-v195) + 11) >= 0 && ((-v196) + 11) >= 0) {	// L362
            int8_t v199 = v190[v194][v197][v195][v196];	// L363
            v198 = v199;	// L364
          }
          int8_t v200 = v198;	// L366
          v193[v194][v197][v195][v196] = v200;	// L367
        }
      }
    }
  }
  int8_t v201[1][384][12][12];	// L372
  #pragma HLS stream variable=v201 depth=10 type=fifo

  #pragma HLS bind_storage variable=v201 type=ram_t2p impl=bram

  int8_t v202[1][256][3][14];	// L373
  #pragma HLS array_partition variable=v202 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v202 type=ram_2p impl=bram

  int8_t v203[1][256][3][3];	// L374
  #pragma HLS array_partition variable=v203 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v203 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v203 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v203 type=ram_2p impl=lutram

  for (int v204 = 0; v204 < 1; v204 += 1) {	// L375
    for (int v205 = 0; v205 < 14; v205 += 1) {	// L376
      for (int v206 = 0; v206 < 14; v206 += 1) {	// L377
        for (int v207 = 0; v207 < 256; v207 += 1) {	// L378
          int8_t v208 = v202[v204][v207][1][v206];	// L379
          v202[v204][v207][0][v206] = v208;	// L380
          int8_t v209 = v202[v204][v207][2][v206];	// L381
          v202[v204][v207][1][v206] = v209;	// L382
          int8_t v210 = v193[v204][v207][v205][v206];	// L383
          v202[v204][v207][2][v206] = v210;	// L384
        }
        if ((v205 - 2) >= 0) {	// L386
          for (int v211 = 0; v211 < 256; v211 += 1) {	// L387
            for (int v212 = 0; v212 < 3; v212 += 1) {	// L388
              int8_t v213 = v203[v204][v211][v212][1];	// L389
              v203[v204][v211][v212][0] = v213;	// L390
              int8_t v214 = v203[v204][v211][v212][2];	// L391
              v203[v204][v211][v212][1] = v214;	// L392
              int8_t v215 = v202[v204][v211][v212][v206];	// L393
              v203[v204][v211][v212][2] = v215;	// L394
            }
          }
          if ((v206 - 2) >= 0) {	// L397
            int8_t v216[384];	// L398
            #pragma HLS bind_storage variable=v216 type=ram_2p impl=bram

            for (int v217 = 0; v217 < 384; v217 += 1) {	// L399
              v216[v217] = (int8_t)0;	// L400
              for (int v218 = 0; v218 < 64; v218 += 1) {	// L401
                #pragma HLS pipeline II=1
                for (int v219 = 0; v219 < 4; v219 += 1) {	// L402
                  for (int v220 = 0; v220 < 3; v220 += 1) {	// L403
                    for (int v221 = 0; v221 < 3; v221 += 1) {	// L404
                      int8_t v222 = v203[v204][(v219 + (v218 * 4))][v220][v221];	// L405
                      int8_t v223 = v191[v217][(v219 + (v218 * 4))][v220][v221];	// L406
                      int8_t v224 = v222 * v223;	// L407
                      int8_t v225 = v216[v217];	// L408
                      int8_t v226 = v225 + v224;	// L409
                      v216[v217] = v226;	// L410
                    }
                  }
                }
              }
              int8_t v227 = v216[v217];	// L415
              v201[v204][v217][(v205 - 2)][(v206 - 2)] = v227;	// L416
            }
          }
        }
      }
    }
  }
  for (int v228 = 0; v228 < 1; v228 += 1) {	// L423
    for (int v229 = 0; v229 < 12; v229 += 1) {	// L424
      for (int v230 = 0; v230 < 12; v230 += 1) {	// L425
        for (int v231 = 0; v231 < 384; v231 += 1) {	// L426
          int8_t v232 = v201[0][v231][v229][v230];	// L427
          bool v233 = v232 > (int8_t)53;	// L428
          int8_t v234 = v233 ? v232 : (int8_t)53;	// L429
          v192[v228][v231][v229][v230] = v234;	// L430
        }
      }
    }
  }
  return ;	// L435
}

void main_graph_node9(
  int8_t v235[1][256][26][26],
  int8_t v236[1][256][12][12]
) {	// L437
  for (int v237 = 0; v237 < 1; v237 += 1) {	// L439
    for (int v238 = 0; v238 < 12; v238 += 1) {	// L440
      for (int v239 = 0; v239 < 12; v239 += 1) {	// L441
        for (int v240 = 0; v240 < 256; v240 += 1) {	// L442
          v236[v237][v240][v238][v239] = (int8_t)53;	// L443
        }
      }
    }
  }
  for (int v241 = 0; v241 < 1; v241 += 1) {	// L448
    for (int v242 = 0; v242 < 12; v242 += 1) {	// L449
      for (int v243 = 0; v243 < 3; v243 += 1) {	// L450
        for (int v244 = 0; v244 < 12; v244 += 1) {	// L451
          for (int v245 = 0; v245 < 3; v245 += 1) {	// L452
            for (int v246 = 0; v246 < 256; v246 += 1) {	// L453
              int8_t v247 = v235[v241][v246][((v242 * 2) + v243)][((v244 * 2) + v245)];	// L454
              int8_t v248 = v236[v241][v246][v242][v244];	// L455
              int8_t v249 = max(v248, v247);	// L456
              v236[v241][v246][v242][v244] = v249;	// L457
            }
          }
        }
      }
    }
  }
  return ;	// L464
}

void main_graph_node10(
  int8_t v250[1][96][54][54],
  int8_t v251[256][96][5][5],
  int8_t v252[1][256][26][26]
) {	// L466
  #pragma HLS dataflow

  int8_t v253[1][96][56][56];	// L469
  #pragma HLS stream variable=v253 depth=10 type=fifo

  #pragma HLS bind_storage variable=v253 type=ram_t2p impl=bram

  for (int v254 = 0; v254 < 1; v254 += 1) {	// L470
    for (int v255 = 0; v255 < 56; v255 += 1) {	// L471
      for (int v256 = 0; v256 < 56; v256 += 1) {	// L472
        for (int v257 = 0; v257 < 96; v257 += 1) {	// L473
          int8_t v258;	// L474
          v258 = (int8_t)53;	// L475
          if (((-v255) + 53) >= 0 && ((-v256) + 53) >= 0) {	// L476
            int8_t v259 = v250[v254][v257][v255][v256];	// L477
            v258 = v259;	// L478
          }
          int8_t v260 = v258;	// L480
          v253[v254][v257][v255][v256] = v260;	// L481
        }
      }
    }
  }
  int8_t v261[1][256][26][26];	// L486
  #pragma HLS stream variable=v261 depth=10 type=fifo

  #pragma HLS bind_storage variable=v261 type=ram_t2p impl=bram

  int8_t v262[1][96][5][56];	// L487
  #pragma HLS array_partition variable=v262 cyclic factor=5 dim=3
  #pragma HLS bind_storage variable=v262 type=ram_2p impl=bram

  int8_t v263[1][96][5][5];	// L488
  #pragma HLS array_partition variable=v263 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v263 cyclic factor=5 dim=3
  #pragma HLS array_partition variable=v263 cyclic factor=5 dim=4
  #pragma HLS bind_storage variable=v263 type=ram_2p impl=lutram

  for (int v264 = 0; v264 < 1; v264 += 1) {	// L489
    for (int v265 = 0; v265 < 56; v265 += 1) {	// L490
      for (int v266 = 0; v266 < 56; v266 += 1) {	// L491
        for (int v267 = 0; v267 < 96; v267 += 1) {	// L492
          int8_t v268 = v262[v264][v267][1][v266];	// L493
          v262[v264][v267][0][v266] = v268;	// L494
          int8_t v269 = v262[v264][v267][2][v266];	// L495
          v262[v264][v267][1][v266] = v269;	// L496
          int8_t v270 = v262[v264][v267][3][v266];	// L497
          v262[v264][v267][2][v266] = v270;	// L498
          int8_t v271 = v262[v264][v267][4][v266];	// L499
          v262[v264][v267][3][v266] = v271;	// L500
          int8_t v272 = v253[v264][v267][v265][v266];	// L501
          v262[v264][v267][4][v266] = v272;	// L502
        }
        if ((v265 - 30) >= 0) {	// L504
          for (int v273 = 0; v273 < 96; v273 += 1) {	// L505
            for (int v274 = 0; v274 < 5; v274 += 1) {	// L506
              int8_t v275 = v263[v264][v273][v274][1];	// L507
              v263[v264][v273][v274][0] = v275;	// L508
              int8_t v276 = v263[v264][v273][v274][2];	// L509
              v263[v264][v273][v274][1] = v276;	// L510
              int8_t v277 = v263[v264][v273][v274][3];	// L511
              v263[v264][v273][v274][2] = v277;	// L512
              int8_t v278 = v263[v264][v273][v274][4];	// L513
              v263[v264][v273][v274][3] = v278;	// L514
              int8_t v279 = v262[v264][v273][v274][v266];	// L515
              v263[v264][v273][v274][4] = v279;	// L516
            }
          }
          if ((v266 - 30) >= 0) {	// L519
            int8_t v280[256];	// L520
            #pragma HLS bind_storage variable=v280 type=ram_2p impl=bram

            for (int v281 = 0; v281 < 256; v281 += 1) {	// L521
              v280[v281] = (int8_t)0;	// L522
              for (int v282 = 0; v282 < 6; v282 += 1) {	// L523
                #pragma HLS pipeline II=1
                for (int v283 = 0; v283 < 16; v283 += 1) {	// L524
                  for (int v284 = 0; v284 < 5; v284 += 1) {	// L525
                    for (int v285 = 0; v285 < 5; v285 += 1) {	// L526
                      int8_t v286 = v263[v264][(v283 + (v282 * 16))][v284][v285];	// L527
                      int8_t v287 = v251[v281][(v283 + (v282 * 16))][v284][v285];	// L528
                      int8_t v288 = v286 * v287;	// L529
                      int8_t v289 = v280[v281];	// L530
                      int8_t v290 = v289 + v288;	// L531
                      v280[v281] = v290;	// L532
                    }
                  }
                }
              }
              int8_t v291 = v280[v281];	// L537
              v261[v264][v281][(v265 - 30)][(v266 - 30)] = v291;	// L538
            }
          }
        }
      }
    }
  }
  for (int v292 = 0; v292 < 1; v292 += 1) {	// L545
    for (int v293 = 0; v293 < 26; v293 += 1) {	// L546
      for (int v294 = 0; v294 < 26; v294 += 1) {	// L547
        for (int v295 = 0; v295 < 256; v295 += 1) {	// L548
          int8_t v296 = v261[0][v295][v293][v294];	// L549
          bool v297 = v296 > (int8_t)53;	// L550
          int8_t v298 = v297 ? v296 : (int8_t)53;	// L551
          v252[v292][v295][v293][v294] = v298;	// L552
        }
      }
    }
  }
  return ;	// L557
}

void main_graph_node11(
  int8_t v299[1][96][110][110],
  int8_t v300[1][96][54][54]
) {	// L559
  for (int v301 = 0; v301 < 1; v301 += 1) {	// L561
    for (int v302 = 0; v302 < 54; v302 += 1) {	// L562
      for (int v303 = 0; v303 < 54; v303 += 1) {	// L563
        for (int v304 = 0; v304 < 96; v304 += 1) {	// L564
          v300[v301][v304][v302][v303] = (int8_t)53;	// L565
        }
      }
    }
  }
  for (int v305 = 0; v305 < 1; v305 += 1) {	// L570
    for (int v306 = 0; v306 < 54; v306 += 1) {	// L571
      for (int v307 = 0; v307 < 3; v307 += 1) {	// L572
        for (int v308 = 0; v308 < 54; v308 += 1) {	// L573
          for (int v309 = 0; v309 < 3; v309 += 1) {	// L574
            for (int v310 = 0; v310 < 48; v310 += 1) {	// L575
              #pragma HLS pipeline II=1
              for (int v311 = 0; v311 < 2; v311 += 1) {	// L576
                int8_t v312 = v299[v305][(v311 + (v310 * 2))][((v306 * 2) + v307)][((v308 * 2) + v309)];	// L577
                int8_t v313 = v300[v305][(v311 + (v310 * 2))][v306][v308];	// L578
                int8_t v314 = max(v313, v312);	// L579
                v300[v305][(v311 + (v310 * 2))][v306][v308] = v314;	// L580
              }
            }
          }
        }
      }
    }
  }
  return ;	// L588
}

void main_graph_node12(
  int8_t v315[96][3][7][7],
  int8_t v316[1][3][224][224],
  int8_t v317[1][96][110][110]
) {	// L590
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v315 cyclic factor=2 dim=1
  #pragma HLS array_partition variable=v315 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v315 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v315 cyclic factor=7 dim=4
  #pragma HLS array_partition variable=v317 cyclic factor=2 dim=1
  int8_t v318[1][3][226][226];	// L593
  #pragma HLS stream variable=v318 depth=10 type=fifo

  #pragma HLS bind_storage variable=v318 type=ram_t2p impl=bram

  for (int v319 = 0; v319 < 1; v319 += 1) {	// L594
    for (int v320 = 0; v320 < 226; v320 += 1) {	// L595
      for (int v321 = 0; v321 < 226; v321 += 1) {	// L596
        for (int v322 = 0; v322 < 3; v322 += 1) {	// L597
          int8_t v323;	// L598
          v323 = (int8_t)53;	// L599
          if (((-v320) + 223) >= 0 && ((-v321) + 223) >= 0) {	// L600
            int8_t v324 = v316[v319][v322][v320][v321];	// L601
            v323 = v324;	// L602
          }
          int8_t v325 = v323;	// L604
          v318[v319][v322][v320][v321] = v325;	// L605
        }
      }
    }
  }
  int8_t v326[1][96][110][110];	// L610
  #pragma HLS stream variable=v326 depth=10 type=fifo

  #pragma HLS array_partition variable=v326 cyclic factor=2 dim=2
  #pragma HLS bind_storage variable=v326 type=ram_t2p impl=bram

  int8_t v327[1][3][7][226];	// L611
  #pragma HLS array_partition variable=v327 cyclic factor=7 dim=3
  #pragma HLS bind_storage variable=v327 type=ram_2p impl=lutram

  int8_t v328[1][3][7][7];	// L612
  #pragma HLS array_partition variable=v328 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v328 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v328 cyclic factor=7 dim=4
  #pragma HLS bind_storage variable=v328 type=ram_2p impl=lutram

  for (int v329 = 0; v329 < 1; v329 += 1) {	// L613
    for (int v330 = 0; v330 < 226; v330 += 1) {	// L614
      for (int v331 = 0; v331 < 226; v331 += 1) {	// L615
        for (int v332 = 0; v332 < 3; v332 += 1) {	// L616
          int8_t v333 = v327[v329][v332][1][v331];	// L617
          v327[v329][v332][0][v331] = v333;	// L618
          int8_t v334 = v327[v329][v332][2][v331];	// L619
          v327[v329][v332][1][v331] = v334;	// L620
          int8_t v335 = v327[v329][v332][3][v331];	// L621
          v327[v329][v332][2][v331] = v335;	// L622
          int8_t v336 = v327[v329][v332][4][v331];	// L623
          v327[v329][v332][3][v331] = v336;	// L624
          int8_t v337 = v327[v329][v332][5][v331];	// L625
          v327[v329][v332][4][v331] = v337;	// L626
          int8_t v338 = v327[v329][v332][6][v331];	// L627
          v327[v329][v332][5][v331] = v338;	// L628
          int8_t v339 = v318[v329][v332][v330][v331];	// L629
          v327[v329][v332][6][v331] = v339;	// L630
        }
        if ((v330 - 116) >= 0) {	// L632
          for (int v340 = 0; v340 < 3; v340 += 1) {	// L633
            for (int v341 = 0; v341 < 7; v341 += 1) {	// L634
              int8_t v342 = v328[v329][v340][v341][1];	// L635
              v328[v329][v340][v341][0] = v342;	// L636
              int8_t v343 = v328[v329][v340][v341][2];	// L637
              v328[v329][v340][v341][1] = v343;	// L638
              int8_t v344 = v328[v329][v340][v341][3];	// L639
              v328[v329][v340][v341][2] = v344;	// L640
              int8_t v345 = v328[v329][v340][v341][4];	// L641
              v328[v329][v340][v341][3] = v345;	// L642
              int8_t v346 = v328[v329][v340][v341][5];	// L643
              v328[v329][v340][v341][4] = v346;	// L644
              int8_t v347 = v328[v329][v340][v341][6];	// L645
              v328[v329][v340][v341][5] = v347;	// L646
              int8_t v348 = v327[v329][v340][v341][v331];	// L647
              v328[v329][v340][v341][6] = v348;	// L648
            }
          }
          if ((v331 - 116) >= 0) {	// L651
            int8_t v349[96];	// L652
            #pragma HLS array_partition variable=v349 cyclic factor=2 dim=1
            #pragma HLS bind_storage variable=v349 type=ram_2p impl=lutram

            for (int v350 = 0; v350 < 48; v350 += 1) {	// L653
              #pragma HLS unroll factor=8
              #pragma HLS pipeline II=1
              for (int v351 = 0; v351 < 2; v351 += 1) {	// L654
                v349[(v351 + (v350 * 2))] = (int8_t)0;	// L655
                for (int v352 = 0; v352 < 3; v352 += 1) {	// L656
                  for (int v353 = 0; v353 < 7; v353 += 1) {	// L657
                    for (int v354 = 0; v354 < 7; v354 += 1) {	// L658
                      int8_t v355 = v328[v329][v352][v353][v354];	// L659
                      int8_t v356 = v315[(v351 + (v350 * 2))][v352][v353][v354];	// L660
                      int8_t v357 = v355 * v356;	// L661
                      int8_t v358 = v349[(v351 + (v350 * 2))];	// L662
                      int8_t v359 = v358 + v357;	// L663
                      v349[(v351 + (v350 * 2))] = v359;	// L664
                    }
                  }
                }
                int8_t v360 = v349[(v351 + (v350 * 2))];	// L668
                v326[v329][(v351 + (v350 * 2))][(v330 - 116)][(v331 - 116)] = v360;	// L669
              }
            }
          }
        }
      }
    }
  }
  for (int v361 = 0; v361 < 1; v361 += 1) {	// L677
    for (int v362 = 0; v362 < 110; v362 += 1) {	// L678
      for (int v363 = 0; v363 < 110; v363 += 1) {	// L679
        for (int v364 = 0; v364 < 48; v364 += 1) {	// L680
          #pragma HLS pipeline II=1
          for (int v365 = 0; v365 < 2; v365 += 1) {	// L681
            int8_t v366 = v326[0][(v365 + (v364 * 2))][v362][v363];	// L682
            bool v367 = v366 > (int8_t)53;	// L683
            int8_t v368 = v367 ? v366 : (int8_t)53;	// L684
            v317[v361][(v365 + (v364 * 2))][v362][v363] = v368;	// L685
          }
        }
      }
    }
  }
  return ;	// L691
}

/// This is top function.
void main_graph(
  int8_t v369[1][3][224][224],
  int8_t v370[1000],
  int8_t v371[4096],
  int8_t v372[4096][256][5][5],
  int8_t v373[256][384][3][3],
  int8_t v374[384][384][3][3],
  int8_t v375[384][256][3][3],
  int8_t v376[256][96][5][5],
  int8_t v377[96][3][7][7],
  int8_t v378[4096][4096],
  int8_t v379[4096][1000],
  int8_t v380[1][1000]
) {	// L693
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v369 bundle=gmem1
  #pragma HLS bind_storage variable=v369 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v370 bundle=gmem2
  #pragma HLS bind_storage variable=v370 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v371 bundle=gmem3
  #pragma HLS bind_storage variable=v371 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v372 bundle=gmem4
  #pragma HLS array_partition variable=v372 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v372 cyclic factor=5 dim=3
  #pragma HLS array_partition variable=v372 cyclic factor=5 dim=4
  #pragma HLS bind_storage variable=v372 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v373 bundle=gmem5
  #pragma HLS array_partition variable=v373 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v373 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v373 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v373 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v374 bundle=gmem6
  #pragma HLS array_partition variable=v374 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v374 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v374 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v374 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v375 bundle=gmem7
  #pragma HLS array_partition variable=v375 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v375 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v375 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v375 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v376 bundle=gmem8
  #pragma HLS array_partition variable=v376 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v376 cyclic factor=5 dim=3
  #pragma HLS array_partition variable=v376 cyclic factor=5 dim=4
  #pragma HLS bind_storage variable=v376 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v377 bundle=gmem9
  #pragma HLS array_partition variable=v377 cyclic factor=2 dim=1
  #pragma HLS array_partition variable=v377 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v377 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v377 cyclic factor=7 dim=4
  #pragma HLS bind_storage variable=v377 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v378 bundle=gmem10
  #pragma HLS bind_storage variable=v378 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v379 bundle=gmem11
  #pragma HLS bind_storage variable=v379 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v380 bundle=gmem12
  #pragma HLS bind_storage variable=v380 type=ram_t2p impl=bram

  #pragma HLS dataflow

  int8_t v381[1][96][110][110];	// L695
  #pragma HLS stream variable=v381 depth=10 type=fifo

  #pragma HLS array_partition variable=v381 cyclic factor=2 dim=2
  #pragma HLS bind_storage variable=v381 type=ram_t2p impl=bram

  main_graph_node12(v377, v369, v381);	// L696
  int8_t v382[1][96][54][54];	// L697
  #pragma HLS bind_storage variable=v382 type=ram_t2p impl=bram

  main_graph_node11(v381, v382);	// L698
  int8_t v383[1][256][26][26];	// L699
  #pragma HLS stream variable=v383 depth=10 type=fifo

  #pragma HLS bind_storage variable=v383 type=ram_t2p impl=bram

  main_graph_node10(v382, v376, v383);	// L700
  int8_t v384[1][256][12][12];	// L701
  #pragma HLS bind_storage variable=v384 type=ram_t2p impl=bram

  main_graph_node9(v383, v384);	// L702
  int8_t v385[1][384][12][12];	// L703
  #pragma HLS stream variable=v385 depth=10 type=fifo

  #pragma HLS bind_storage variable=v385 type=ram_t2p impl=bram

  main_graph_node8(v384, v375, v385);	// L704
  int8_t v386[1][384][12][12];	// L705
  #pragma HLS stream variable=v386 depth=10 type=fifo

  #pragma HLS bind_storage variable=v386 type=ram_t2p impl=bram

  main_graph_node7(v374, v385, v386);	// L706
  int8_t v387[1][256][12][12];	// L707
  #pragma HLS stream variable=v387 depth=10 type=fifo

  #pragma HLS bind_storage variable=v387 type=ram_t2p impl=bram

  main_graph_node6(v373, v386, v387);	// L708
  int8_t v388[1][256][5][5];	// L709
  #pragma HLS bind_storage variable=v388 type=ram_t2p impl=bram

  main_graph_node5(v387, v388);	// L710
  int8_t v389[1][4096][1][1];	// L711
  #pragma HLS array_partition variable=v389 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v389 type=ram_t2p impl=bram

  main_graph_node4(v372, v388, v389);	// L712
  int8_t v390[1][4096];	// L713
  #pragma HLS array_partition variable=v390 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v390 type=ram_t2p impl=bram

  main_graph_node3(v389, v378, v390);	// L714
  int8_t v391[1][4096];	// L715
  #pragma HLS array_partition variable=v391 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v391 type=ram_t2p impl=bram

  main_graph_node2(v390, v371, v391);	// L716
  int8_t v392[1][1000];	// L717
  #pragma HLS bind_storage variable=v392 type=ram_t2p impl=bram

  main_graph_node1(v391, v379, v392);	// L718
  main_graph_node0(v392, v370, v380);	// L719
  return ;	// L720
}

