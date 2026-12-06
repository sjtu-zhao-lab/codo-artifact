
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
  ap_int<8> v0[1][1000],
  ap_int<8> v1[1000],
  ap_int<8> v2[1][1000]
) {	// L10
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L11
    for (int v4 = 0; v4 < 1000; v4 += 1) {	// L12
      ap_int<8> v5 = v0[0][v4];	// L13
      ap_int<8> v6 = v1[v4];	// L14
      ap_int<8> v7 = v5 + v6;	// L15
      v2[v3][v4] = v7;	// L16
    }
  }
  return ;	// L19
}

void main_graph_node1(
  ap_int<8> v8[1][2048],
  ap_int<8> v9[2048][1000],
  ap_int<8> v10[1][1000]
) {	// L21
  #pragma HLS dataflow

  for (int v11 = 0; v11 < 1; v11 += 1) {	// L23
    for (int v12 = 0; v12 < 1000; v12 += 1) {	// L24
      v10[v11][v12] = (ap_int<8>)43;	// L25
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L28
    for (int v14 = 0; v14 < 1000; v14 += 1) {	// L29
      for (int v15 = 0; v15 < 2048; v15 += 1) {	// L30
        ap_int<8> v16 = v8[v13][v15];	// L31
        ap_int<8> v17 = v9[v15][v14];	// L32
        ap_int<8> v18 = v10[v13][v14];	// L33
        ap_int<8> v19 = v16 * v17;	// L34
        ap_int<8> v20 = v18 + v19;	// L35
        v10[v13][v14] = v20;	// L36
      }
    }
  }
  return ;	// L40
}

void main_graph_node2(
  ap_int<8> v21[1][2048],
  ap_int<8> v22[2048],
  ap_int<8> v23[1][2048]
) {	// L42
  #pragma HLS dataflow

  for (int v24 = 0; v24 < 1; v24 += 1) {	// L44
    for (int v25 = 0; v25 < 2048; v25 += 1) {	// L45
      ap_int<8> v26 = v21[0][v25];	// L46
      ap_int<8> v27 = v22[v25];	// L47
      ap_int<8> v28 = v26 + v27;	// L48
      bool v29 = v28 > (ap_int<8>)43;	// L49
      ap_int<8> v30 = v29 ? v28 : (ap_int<8>)43;	// L50
      v23[v24][v25] = v30;	// L51
    }
  }
  return ;	// L54
}

void main_graph_node3(
  ap_int<8> v31[1][2048][1][1],
  ap_int<8> v32[2048][2048],
  ap_int<8> v33[1][2048]
) {	// L56
  #pragma HLS dataflow

  for (int v34 = 0; v34 < 1; v34 += 1) {	// L58
    for (int v35 = 0; v35 < 2048; v35 += 1) {	// L59
      v33[v34][v35] = (ap_int<8>)43;	// L60
    }
  }
  for (int v36 = 0; v36 < 1; v36 += 1) {	// L63
    for (int v37 = 0; v37 < 2048; v37 += 1) {	// L64
      for (int v38 = 0; v38 < 2048; v38 += 1) {	// L65
        ap_int<8> v39 = v31[v36][v38][0][0];	// L66
        ap_int<8> v40 = v32[v38][v37];	// L67
        ap_int<8> v41 = v33[v36][v37];	// L68
        ap_int<8> v42 = v39 * v40;	// L69
        ap_int<8> v43 = v41 + v42;	// L70
        v33[v36][v37] = v43;	// L71
      }
    }
  }
  return ;	// L75
}

void main_graph_node4(
  ap_int<8> v44[2048][512][7][7],
  ap_int<8> v45[1][512][7][7],
  ap_int<8> v46[1][2048][1][1]
) {	// L77
  #pragma HLS dataflow

  ap_int<8> v47[1][2048][1][1];	// L80
  #pragma HLS stream variable=v47 depth=10 type=fifo

  #pragma HLS bind_storage variable=v47 type=ram_t2p impl=bram

  ap_int<8> v48[1][512][7][7];	// L81
  #pragma HLS array_partition variable=v48 cyclic factor=7 dim=3
  #pragma HLS bind_storage variable=v48 type=ram_2p impl=bram

  ap_int<8> v49[1][512][7][7];	// L82
  #pragma HLS array_partition variable=v49 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v49 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v49 cyclic factor=7 dim=4
  #pragma HLS bind_storage variable=v49 type=ram_2p impl=lutram

  for (int v50 = 0; v50 < 1; v50 += 1) {	// L83
    for (int v51 = 0; v51 < 7; v51 += 1) {	// L84
      for (int v52 = 0; v52 < 7; v52 += 1) {	// L85
        for (int v53 = 0; v53 < 512; v53 += 1) {	// L86
          ap_int<8> v54 = v48[v50][v53][1][v52];	// L87
          v48[v50][v53][0][v52] = v54;	// L88
          ap_int<8> v55 = v48[v50][v53][2][v52];	// L89
          v48[v50][v53][1][v52] = v55;	// L90
          ap_int<8> v56 = v48[v50][v53][3][v52];	// L91
          v48[v50][v53][2][v52] = v56;	// L92
          ap_int<8> v57 = v48[v50][v53][4][v52];	// L93
          v48[v50][v53][3][v52] = v57;	// L94
          ap_int<8> v58 = v48[v50][v53][5][v52];	// L95
          v48[v50][v53][4][v52] = v58;	// L96
          ap_int<8> v59 = v48[v50][v53][6][v52];	// L97
          v48[v50][v53][5][v52] = v59;	// L98
          ap_int<8> v60 = v45[v50][v53][v51][v52];	// L99
          v48[v50][v53][6][v52] = v60;	// L100
        }
        if ((v51 - 6) >= 0) {	// L102
          for (int v61 = 0; v61 < 512; v61 += 1) {	// L103
            for (int v62 = 0; v62 < 7; v62 += 1) {	// L104
              ap_int<8> v63 = v49[v50][v61][v62][1];	// L105
              v49[v50][v61][v62][0] = v63;	// L106
              ap_int<8> v64 = v49[v50][v61][v62][2];	// L107
              v49[v50][v61][v62][1] = v64;	// L108
              ap_int<8> v65 = v49[v50][v61][v62][3];	// L109
              v49[v50][v61][v62][2] = v65;	// L110
              ap_int<8> v66 = v49[v50][v61][v62][4];	// L111
              v49[v50][v61][v62][3] = v66;	// L112
              ap_int<8> v67 = v49[v50][v61][v62][5];	// L113
              v49[v50][v61][v62][4] = v67;	// L114
              ap_int<8> v68 = v49[v50][v61][v62][6];	// L115
              v49[v50][v61][v62][5] = v68;	// L116
              ap_int<8> v69 = v48[v50][v61][v62][v52];	// L117
              v49[v50][v61][v62][6] = v69;	// L118
            }
          }
          if ((v52 - 6) >= 0) {	// L121
            ap_int<8> v70[2048];	// L122
            #pragma HLS bind_storage variable=v70 type=ram_2p impl=bram

            for (int v71 = 0; v71 < 2048; v71 += 1) {	// L123
              v70[v71] = (ap_int<8>)0;	// L124
              for (int v72 = 0; v72 < 64; v72 += 1) {	// L125
                #pragma HLS pipeline II=1
                for (int v73 = 0; v73 < 8; v73 += 1) {	// L126
                  for (int v74 = 0; v74 < 7; v74 += 1) {	// L127
                    for (int v75 = 0; v75 < 7; v75 += 1) {	// L128
                      ap_int<8> v76 = v49[v50][(v73 + (v72 * 8))][v74][v75];	// L129
                      ap_int<8> v77 = v44[v71][(v73 + (v72 * 8))][v74][v75];	// L130
                      ap_int<8> v78 = v76 * v77;	// L131
                      ap_int<8> v79 = v70[v71];	// L132
                      ap_int<8> v80 = v79 + v78;	// L133
                      v70[v71] = v80;	// L134
                    }
                  }
                }
              }
              ap_int<8> v81 = v70[v71];	// L139
              v47[v50][v71][(v51 - 6)][(v52 - 6)] = v81;	// L140
            }
          }
        }
      }
    }
  }
  for (int v82 = 0; v82 < 1; v82 += 1) {	// L147
    for (int v83 = 0; v83 < 1; v83 += 1) {	// L148
      for (int v84 = 0; v84 < 1; v84 += 1) {	// L149
        for (int v85 = 0; v85 < 2048; v85 += 1) {	// L150
          ap_int<8> v86 = v47[0][v85][0][0];	// L151
          bool v87 = v86 > (ap_int<8>)43;	// L152
          ap_int<8> v88 = v87 ? v86 : (ap_int<8>)43;	// L153
          v46[v82][v85][v83][v84] = v88;	// L154
        }
      }
    }
  }
  return ;	// L159
}

void main_graph_node5(
  ap_int<8> v89[1][512][14][14],
  ap_int<8> v90[1][512][7][7]
) {	// L161
  #pragma HLS dataflow

  for (int v91 = 0; v91 < 1; v91 += 1) {	// L163
    for (int v92 = 0; v92 < 7; v92 += 1) {	// L164
      for (int v93 = 0; v93 < 7; v93 += 1) {	// L165
        for (int v94 = 0; v94 < 512; v94 += 1) {	// L166
          v90[v91][v94][v92][v93] = (ap_int<8>)43;	// L167
        }
      }
    }
  }
  for (int v95 = 0; v95 < 1; v95 += 1) {	// L172
    for (int v96 = 0; v96 < 7; v96 += 1) {	// L173
      for (int v97 = 0; v97 < 2; v97 += 1) {	// L174
        for (int v98 = 0; v98 < 7; v98 += 1) {	// L175
          for (int v99 = 0; v99 < 2; v99 += 1) {	// L176
            for (int v100 = 0; v100 < 512; v100 += 1) {	// L177
              ap_int<8> v101 = v89[v95][v100][((v96 * 2) + v97)][((v98 * 2) + v99)];	// L178
              ap_int<8> v102 = v90[v95][v100][v96][v98];	// L179
              ap_int<8> v103 = max(v102, v101);	// L180
              v90[v95][v100][v96][v98] = v103;	// L181
            }
          }
        }
      }
    }
  }
  return ;	// L188
}

void main_graph_node6(
  ap_int<8> v104[1][512][14][14],
  ap_int<8> v105[512][512][3][3],
  ap_int<8> v106[1][512][14][14]
) {	// L190
  #pragma HLS dataflow

  ap_int<8> v107[1][512][16][16];	// L193
  #pragma HLS stream variable=v107 depth=10 type=fifo

  #pragma HLS bind_storage variable=v107 type=ram_t2p impl=bram

  for (int v108 = 0; v108 < 1; v108 += 1) {	// L194
    for (int v109 = 0; v109 < 16; v109 += 1) {	// L195
      for (int v110 = 0; v110 < 16; v110 += 1) {	// L196
        for (int v111 = 0; v111 < 512; v111 += 1) {	// L197
          ap_int<8> v112;	// L198
          v112 = (ap_int<8>)43;	// L199
          if (((-v109) + 13) >= 0 && ((-v110) + 13) >= 0) {	// L200
            ap_int<8> v113 = v104[v108][v111][v109][v110];	// L201
            v112 = v113;	// L202
          }
          ap_int<8> v114 = v112;	// L204
          v107[v108][v111][v109][v110] = v114;	// L205
        }
      }
    }
  }
  ap_int<8> v115[1][512][14][14];	// L210
  #pragma HLS stream variable=v115 depth=10 type=fifo

  #pragma HLS bind_storage variable=v115 type=ram_t2p impl=bram

  ap_int<8> v116[1][512][3][16];	// L211
  #pragma HLS array_partition variable=v116 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v116 type=ram_2p impl=bram

  ap_int<8> v117[1][512][3][3];	// L212
  #pragma HLS array_partition variable=v117 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v117 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v117 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v117 type=ram_2p impl=lutram

  for (int v118 = 0; v118 < 1; v118 += 1) {	// L213
    for (int v119 = 0; v119 < 16; v119 += 1) {	// L214
      for (int v120 = 0; v120 < 16; v120 += 1) {	// L215
        for (int v121 = 0; v121 < 512; v121 += 1) {	// L216
          ap_int<8> v122 = v116[v118][v121][1][v120];	// L217
          v116[v118][v121][0][v120] = v122;	// L218
          ap_int<8> v123 = v116[v118][v121][2][v120];	// L219
          v116[v118][v121][1][v120] = v123;	// L220
          ap_int<8> v124 = v107[v118][v121][v119][v120];	// L221
          v116[v118][v121][2][v120] = v124;	// L222
        }
        if ((v119 - 2) >= 0) {	// L224
          for (int v125 = 0; v125 < 512; v125 += 1) {	// L225
            for (int v126 = 0; v126 < 3; v126 += 1) {	// L226
              ap_int<8> v127 = v117[v118][v125][v126][1];	// L227
              v117[v118][v125][v126][0] = v127;	// L228
              ap_int<8> v128 = v117[v118][v125][v126][2];	// L229
              v117[v118][v125][v126][1] = v128;	// L230
              ap_int<8> v129 = v116[v118][v125][v126][v120];	// L231
              v117[v118][v125][v126][2] = v129;	// L232
            }
          }
          if ((v120 - 2) >= 0) {	// L235
            ap_int<8> v130[512];	// L236
            #pragma HLS bind_storage variable=v130 type=ram_2p impl=bram

            for (int v131 = 0; v131 < 512; v131 += 1) {	// L237
              v130[v131] = (ap_int<8>)0;	// L238
              for (int v132 = 0; v132 < 32; v132 += 1) {	// L239
                #pragma HLS pipeline II=1
                for (int v133 = 0; v133 < 16; v133 += 1) {	// L240
                  for (int v134 = 0; v134 < 3; v134 += 1) {	// L241
                    for (int v135 = 0; v135 < 3; v135 += 1) {	// L242
                      ap_int<8> v136 = v117[v118][(v133 + (v132 * 16))][v134][v135];	// L243
                      ap_int<8> v137 = v105[v131][(v133 + (v132 * 16))][v134][v135];	// L244
                      ap_int<8> v138 = v136 * v137;	// L245
                      ap_int<8> v139 = v130[v131];	// L246
                      ap_int<8> v140 = v139 + v138;	// L247
                      v130[v131] = v140;	// L248
                    }
                  }
                }
              }
              ap_int<8> v141 = v130[v131];	// L253
              v115[v118][v131][(v119 - 2)][(v120 - 2)] = v141;	// L254
            }
          }
        }
      }
    }
  }
  for (int v142 = 0; v142 < 1; v142 += 1) {	// L261
    for (int v143 = 0; v143 < 14; v143 += 1) {	// L262
      for (int v144 = 0; v144 < 14; v144 += 1) {	// L263
        for (int v145 = 0; v145 < 512; v145 += 1) {	// L264
          ap_int<8> v146 = v115[0][v145][v143][v144];	// L265
          bool v147 = v146 > (ap_int<8>)43;	// L266
          ap_int<8> v148 = v147 ? v146 : (ap_int<8>)43;	// L267
          v106[v142][v145][v143][v144] = v148;	// L268
        }
      }
    }
  }
  return ;	// L273
}

void main_graph_node7(
  ap_int<8> v149[512][512][3][3],
  ap_int<8> v150[1][512][14][14],
  ap_int<8> v151[1][512][14][14]
) {	// L275
  #pragma HLS dataflow

  ap_int<8> v152[1][512][16][16];	// L278
  #pragma HLS stream variable=v152 depth=10 type=fifo

  #pragma HLS bind_storage variable=v152 type=ram_t2p impl=bram

  for (int v153 = 0; v153 < 1; v153 += 1) {	// L279
    for (int v154 = 0; v154 < 16; v154 += 1) {	// L280
      for (int v155 = 0; v155 < 16; v155 += 1) {	// L281
        for (int v156 = 0; v156 < 512; v156 += 1) {	// L282
          ap_int<8> v157;	// L283
          v157 = (ap_int<8>)43;	// L284
          if (((-v154) + 13) >= 0 && ((-v155) + 13) >= 0) {	// L285
            ap_int<8> v158 = v150[v153][v156][v154][v155];	// L286
            v157 = v158;	// L287
          }
          ap_int<8> v159 = v157;	// L289
          v152[v153][v156][v154][v155] = v159;	// L290
        }
      }
    }
  }
  ap_int<8> v160[1][512][14][14];	// L295
  #pragma HLS stream variable=v160 depth=10 type=fifo

  #pragma HLS bind_storage variable=v160 type=ram_t2p impl=bram

  ap_int<8> v161[1][512][3][16];	// L296
  #pragma HLS array_partition variable=v161 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v161 type=ram_2p impl=bram

  ap_int<8> v162[1][512][3][3];	// L297
  #pragma HLS array_partition variable=v162 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v162 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v162 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v162 type=ram_2p impl=lutram

  for (int v163 = 0; v163 < 1; v163 += 1) {	// L298
    for (int v164 = 0; v164 < 16; v164 += 1) {	// L299
      for (int v165 = 0; v165 < 16; v165 += 1) {	// L300
        for (int v166 = 0; v166 < 512; v166 += 1) {	// L301
          ap_int<8> v167 = v161[v163][v166][1][v165];	// L302
          v161[v163][v166][0][v165] = v167;	// L303
          ap_int<8> v168 = v161[v163][v166][2][v165];	// L304
          v161[v163][v166][1][v165] = v168;	// L305
          ap_int<8> v169 = v152[v163][v166][v164][v165];	// L306
          v161[v163][v166][2][v165] = v169;	// L307
        }
        if ((v164 - 2) >= 0) {	// L309
          for (int v170 = 0; v170 < 512; v170 += 1) {	// L310
            for (int v171 = 0; v171 < 3; v171 += 1) {	// L311
              ap_int<8> v172 = v162[v163][v170][v171][1];	// L312
              v162[v163][v170][v171][0] = v172;	// L313
              ap_int<8> v173 = v162[v163][v170][v171][2];	// L314
              v162[v163][v170][v171][1] = v173;	// L315
              ap_int<8> v174 = v161[v163][v170][v171][v165];	// L316
              v162[v163][v170][v171][2] = v174;	// L317
            }
          }
          if ((v165 - 2) >= 0) {	// L320
            ap_int<8> v175[512];	// L321
            #pragma HLS bind_storage variable=v175 type=ram_2p impl=bram

            for (int v176 = 0; v176 < 512; v176 += 1) {	// L322
              v175[v176] = (ap_int<8>)0;	// L323
              for (int v177 = 0; v177 < 32; v177 += 1) {	// L324
                #pragma HLS pipeline II=1
                for (int v178 = 0; v178 < 16; v178 += 1) {	// L325
                  for (int v179 = 0; v179 < 3; v179 += 1) {	// L326
                    for (int v180 = 0; v180 < 3; v180 += 1) {	// L327
                      ap_int<8> v181 = v162[v163][(v178 + (v177 * 16))][v179][v180];	// L328
                      ap_int<8> v182 = v149[v176][(v178 + (v177 * 16))][v179][v180];	// L329
                      ap_int<8> v183 = v181 * v182;	// L330
                      ap_int<8> v184 = v175[v176];	// L331
                      ap_int<8> v185 = v184 + v183;	// L332
                      v175[v176] = v185;	// L333
                    }
                  }
                }
              }
              ap_int<8> v186 = v175[v176];	// L338
              v160[v163][v176][(v164 - 2)][(v165 - 2)] = v186;	// L339
            }
          }
        }
      }
    }
  }
  for (int v187 = 0; v187 < 1; v187 += 1) {	// L346
    for (int v188 = 0; v188 < 14; v188 += 1) {	// L347
      for (int v189 = 0; v189 < 14; v189 += 1) {	// L348
        for (int v190 = 0; v190 < 512; v190 += 1) {	// L349
          ap_int<8> v191 = v160[0][v190][v188][v189];	// L350
          bool v192 = v191 > (ap_int<8>)43;	// L351
          ap_int<8> v193 = v192 ? v191 : (ap_int<8>)43;	// L352
          v151[v187][v190][v188][v189] = v193;	// L353
        }
      }
    }
  }
  return ;	// L358
}

void main_graph_node8(
  ap_int<8> v194[1][256][14][14],
  ap_int<8> v195[512][256][3][3],
  ap_int<8> v196[1][512][14][14]
) {	// L360
  #pragma HLS dataflow

  ap_int<8> v197[1][256][16][16];	// L363
  #pragma HLS stream variable=v197 depth=10 type=fifo

  #pragma HLS bind_storage variable=v197 type=ram_t2p impl=bram

  for (int v198 = 0; v198 < 1; v198 += 1) {	// L364
    for (int v199 = 0; v199 < 16; v199 += 1) {	// L365
      for (int v200 = 0; v200 < 16; v200 += 1) {	// L366
        for (int v201 = 0; v201 < 256; v201 += 1) {	// L367
          ap_int<8> v202;	// L368
          v202 = (ap_int<8>)43;	// L369
          if (((-v199) + 13) >= 0 && ((-v200) + 13) >= 0) {	// L370
            ap_int<8> v203 = v194[v198][v201][v199][v200];	// L371
            v202 = v203;	// L372
          }
          ap_int<8> v204 = v202;	// L374
          v197[v198][v201][v199][v200] = v204;	// L375
        }
      }
    }
  }
  ap_int<8> v205[1][512][14][14];	// L380
  #pragma HLS stream variable=v205 depth=10 type=fifo

  #pragma HLS bind_storage variable=v205 type=ram_t2p impl=bram

  ap_int<8> v206[1][256][3][16];	// L381
  #pragma HLS array_partition variable=v206 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v206 type=ram_2p impl=bram

  ap_int<8> v207[1][256][3][3];	// L382
  #pragma HLS array_partition variable=v207 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v207 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v207 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v207 type=ram_2p impl=lutram

  for (int v208 = 0; v208 < 1; v208 += 1) {	// L383
    for (int v209 = 0; v209 < 16; v209 += 1) {	// L384
      for (int v210 = 0; v210 < 16; v210 += 1) {	// L385
        for (int v211 = 0; v211 < 256; v211 += 1) {	// L386
          ap_int<8> v212 = v206[v208][v211][1][v210];	// L387
          v206[v208][v211][0][v210] = v212;	// L388
          ap_int<8> v213 = v206[v208][v211][2][v210];	// L389
          v206[v208][v211][1][v210] = v213;	// L390
          ap_int<8> v214 = v197[v208][v211][v209][v210];	// L391
          v206[v208][v211][2][v210] = v214;	// L392
        }
        if ((v209 - 2) >= 0) {	// L394
          for (int v215 = 0; v215 < 256; v215 += 1) {	// L395
            for (int v216 = 0; v216 < 3; v216 += 1) {	// L396
              ap_int<8> v217 = v207[v208][v215][v216][1];	// L397
              v207[v208][v215][v216][0] = v217;	// L398
              ap_int<8> v218 = v207[v208][v215][v216][2];	// L399
              v207[v208][v215][v216][1] = v218;	// L400
              ap_int<8> v219 = v206[v208][v215][v216][v210];	// L401
              v207[v208][v215][v216][2] = v219;	// L402
            }
          }
          if ((v210 - 2) >= 0) {	// L405
            ap_int<8> v220[512];	// L406
            #pragma HLS bind_storage variable=v220 type=ram_2p impl=bram

            for (int v221 = 0; v221 < 512; v221 += 1) {	// L407
              v220[v221] = (ap_int<8>)0;	// L408
              for (int v222 = 0; v222 < 32; v222 += 1) {	// L409
                #pragma HLS pipeline II=1
                for (int v223 = 0; v223 < 8; v223 += 1) {	// L410
                  for (int v224 = 0; v224 < 3; v224 += 1) {	// L411
                    for (int v225 = 0; v225 < 3; v225 += 1) {	// L412
                      ap_int<8> v226 = v207[v208][(v223 + (v222 * 8))][v224][v225];	// L413
                      ap_int<8> v227 = v195[v221][(v223 + (v222 * 8))][v224][v225];	// L414
                      ap_int<8> v228 = v226 * v227;	// L415
                      ap_int<8> v229 = v220[v221];	// L416
                      ap_int<8> v230 = v229 + v228;	// L417
                      v220[v221] = v230;	// L418
                    }
                  }
                }
              }
              ap_int<8> v231 = v220[v221];	// L423
              v205[v208][v221][(v209 - 2)][(v210 - 2)] = v231;	// L424
            }
          }
        }
      }
    }
  }
  for (int v232 = 0; v232 < 1; v232 += 1) {	// L431
    for (int v233 = 0; v233 < 14; v233 += 1) {	// L432
      for (int v234 = 0; v234 < 14; v234 += 1) {	// L433
        for (int v235 = 0; v235 < 512; v235 += 1) {	// L434
          ap_int<8> v236 = v205[0][v235][v233][v234];	// L435
          bool v237 = v236 > (ap_int<8>)43;	// L436
          ap_int<8> v238 = v237 ? v236 : (ap_int<8>)43;	// L437
          v196[v232][v235][v233][v234] = v238;	// L438
        }
      }
    }
  }
  return ;	// L443
}

void main_graph_node9(
  ap_int<8> v239[1][256][28][28],
  ap_int<8> v240[1][256][14][14]
) {	// L445
  #pragma HLS dataflow

  for (int v241 = 0; v241 < 1; v241 += 1) {	// L447
    for (int v242 = 0; v242 < 14; v242 += 1) {	// L448
      for (int v243 = 0; v243 < 14; v243 += 1) {	// L449
        for (int v244 = 0; v244 < 256; v244 += 1) {	// L450
          v240[v241][v244][v242][v243] = (ap_int<8>)43;	// L451
        }
      }
    }
  }
  for (int v245 = 0; v245 < 1; v245 += 1) {	// L456
    for (int v246 = 0; v246 < 14; v246 += 1) {	// L457
      for (int v247 = 0; v247 < 2; v247 += 1) {	// L458
        for (int v248 = 0; v248 < 14; v248 += 1) {	// L459
          for (int v249 = 0; v249 < 2; v249 += 1) {	// L460
            for (int v250 = 0; v250 < 256; v250 += 1) {	// L461
              ap_int<8> v251 = v239[v245][v250][((v246 * 2) + v247)][((v248 * 2) + v249)];	// L462
              ap_int<8> v252 = v240[v245][v250][v246][v248];	// L463
              ap_int<8> v253 = max(v252, v251);	// L464
              v240[v245][v250][v246][v248] = v253;	// L465
            }
          }
        }
      }
    }
  }
  return ;	// L472
}

void main_graph_node10(
  ap_int<8> v254[1][256][28][28],
  ap_int<8> v255[256][256][3][3],
  ap_int<8> v256[1][256][28][28]
) {	// L474
  #pragma HLS dataflow

  ap_int<8> v257[1][256][30][30];	// L477
  #pragma HLS stream variable=v257 depth=10 type=fifo

  #pragma HLS bind_storage variable=v257 type=ram_t2p impl=bram

  for (int v258 = 0; v258 < 1; v258 += 1) {	// L478
    for (int v259 = 0; v259 < 30; v259 += 1) {	// L479
      for (int v260 = 0; v260 < 30; v260 += 1) {	// L480
        for (int v261 = 0; v261 < 256; v261 += 1) {	// L481
          ap_int<8> v262;	// L482
          v262 = (ap_int<8>)43;	// L483
          if (((-v259) + 27) >= 0 && ((-v260) + 27) >= 0) {	// L484
            ap_int<8> v263 = v254[v258][v261][v259][v260];	// L485
            v262 = v263;	// L486
          }
          ap_int<8> v264 = v262;	// L488
          v257[v258][v261][v259][v260] = v264;	// L489
        }
      }
    }
  }
  ap_int<8> v265[1][256][28][28];	// L494
  #pragma HLS stream variable=v265 depth=10 type=fifo

  #pragma HLS bind_storage variable=v265 type=ram_t2p impl=bram

  ap_int<8> v266[1][256][3][30];	// L495
  #pragma HLS array_partition variable=v266 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v266 type=ram_2p impl=bram

  ap_int<8> v267[1][256][3][3];	// L496
  #pragma HLS array_partition variable=v267 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v267 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v267 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v267 type=ram_2p impl=lutram

  for (int v268 = 0; v268 < 1; v268 += 1) {	// L497
    for (int v269 = 0; v269 < 30; v269 += 1) {	// L498
      for (int v270 = 0; v270 < 30; v270 += 1) {	// L499
        for (int v271 = 0; v271 < 256; v271 += 1) {	// L500
          ap_int<8> v272 = v266[v268][v271][1][v270];	// L501
          v266[v268][v271][0][v270] = v272;	// L502
          ap_int<8> v273 = v266[v268][v271][2][v270];	// L503
          v266[v268][v271][1][v270] = v273;	// L504
          ap_int<8> v274 = v257[v268][v271][v269][v270];	// L505
          v266[v268][v271][2][v270] = v274;	// L506
        }
        if ((v269 - 2) >= 0) {	// L508
          for (int v275 = 0; v275 < 256; v275 += 1) {	// L509
            for (int v276 = 0; v276 < 3; v276 += 1) {	// L510
              ap_int<8> v277 = v267[v268][v275][v276][1];	// L511
              v267[v268][v275][v276][0] = v277;	// L512
              ap_int<8> v278 = v267[v268][v275][v276][2];	// L513
              v267[v268][v275][v276][1] = v278;	// L514
              ap_int<8> v279 = v266[v268][v275][v276][v270];	// L515
              v267[v268][v275][v276][2] = v279;	// L516
            }
          }
          if ((v270 - 2) >= 0) {	// L519
            ap_int<8> v280[256];	// L520
            #pragma HLS bind_storage variable=v280 type=ram_2p impl=bram

            for (int v281 = 0; v281 < 256; v281 += 1) {	// L521
              v280[v281] = (ap_int<8>)0;	// L522
              for (int v282 = 0; v282 < 32; v282 += 1) {	// L523
                #pragma HLS pipeline II=1
                for (int v283 = 0; v283 < 8; v283 += 1) {	// L524
                  for (int v284 = 0; v284 < 3; v284 += 1) {	// L525
                    for (int v285 = 0; v285 < 3; v285 += 1) {	// L526
                      ap_int<8> v286 = v267[v268][(v283 + (v282 * 8))][v284][v285];	// L527
                      ap_int<8> v287 = v255[v281][(v283 + (v282 * 8))][v284][v285];	// L528
                      ap_int<8> v288 = v286 * v287;	// L529
                      ap_int<8> v289 = v280[v281];	// L530
                      ap_int<8> v290 = v289 + v288;	// L531
                      v280[v281] = v290;	// L532
                    }
                  }
                }
              }
              ap_int<8> v291 = v280[v281];	// L537
              v265[v268][v281][(v269 - 2)][(v270 - 2)] = v291;	// L538
            }
          }
        }
      }
    }
  }
  for (int v292 = 0; v292 < 1; v292 += 1) {	// L545
    for (int v293 = 0; v293 < 28; v293 += 1) {	// L546
      for (int v294 = 0; v294 < 28; v294 += 1) {	// L547
        for (int v295 = 0; v295 < 256; v295 += 1) {	// L548
          ap_int<8> v296 = v265[0][v295][v293][v294];	// L549
          bool v297 = v296 > (ap_int<8>)43;	// L550
          ap_int<8> v298 = v297 ? v296 : (ap_int<8>)43;	// L551
          v256[v292][v295][v293][v294] = v298;	// L552
        }
      }
    }
  }
  return ;	// L557
}

void main_graph_node11(
  ap_int<8> v299[1][256][28][28],
  ap_int<8> v300[256][256][3][3],
  ap_int<8> v301[1][256][28][28]
) {	// L559
  #pragma HLS dataflow

  ap_int<8> v302[1][256][30][30];	// L562
  #pragma HLS stream variable=v302 depth=10 type=fifo

  #pragma HLS bind_storage variable=v302 type=ram_t2p impl=bram

  for (int v303 = 0; v303 < 1; v303 += 1) {	// L563
    for (int v304 = 0; v304 < 30; v304 += 1) {	// L564
      for (int v305 = 0; v305 < 30; v305 += 1) {	// L565
        for (int v306 = 0; v306 < 256; v306 += 1) {	// L566
          ap_int<8> v307;	// L567
          v307 = (ap_int<8>)43;	// L568
          if (((-v304) + 27) >= 0 && ((-v305) + 27) >= 0) {	// L569
            ap_int<8> v308 = v299[v303][v306][v304][v305];	// L570
            v307 = v308;	// L571
          }
          ap_int<8> v309 = v307;	// L573
          v302[v303][v306][v304][v305] = v309;	// L574
        }
      }
    }
  }
  ap_int<8> v310[1][256][28][28];	// L579
  #pragma HLS stream variable=v310 depth=10 type=fifo

  #pragma HLS bind_storage variable=v310 type=ram_t2p impl=bram

  ap_int<8> v311[1][256][3][30];	// L580
  #pragma HLS array_partition variable=v311 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v311 type=ram_2p impl=bram

  ap_int<8> v312[1][256][3][3];	// L581
  #pragma HLS array_partition variable=v312 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v312 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v312 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v312 type=ram_2p impl=lutram

  for (int v313 = 0; v313 < 1; v313 += 1) {	// L582
    for (int v314 = 0; v314 < 30; v314 += 1) {	// L583
      for (int v315 = 0; v315 < 30; v315 += 1) {	// L584
        for (int v316 = 0; v316 < 256; v316 += 1) {	// L585
          ap_int<8> v317 = v311[v313][v316][1][v315];	// L586
          v311[v313][v316][0][v315] = v317;	// L587
          ap_int<8> v318 = v311[v313][v316][2][v315];	// L588
          v311[v313][v316][1][v315] = v318;	// L589
          ap_int<8> v319 = v302[v313][v316][v314][v315];	// L590
          v311[v313][v316][2][v315] = v319;	// L591
        }
        if ((v314 - 2) >= 0) {	// L593
          for (int v320 = 0; v320 < 256; v320 += 1) {	// L594
            for (int v321 = 0; v321 < 3; v321 += 1) {	// L595
              ap_int<8> v322 = v312[v313][v320][v321][1];	// L596
              v312[v313][v320][v321][0] = v322;	// L597
              ap_int<8> v323 = v312[v313][v320][v321][2];	// L598
              v312[v313][v320][v321][1] = v323;	// L599
              ap_int<8> v324 = v311[v313][v320][v321][v315];	// L600
              v312[v313][v320][v321][2] = v324;	// L601
            }
          }
          if ((v315 - 2) >= 0) {	// L604
            ap_int<8> v325[256];	// L605
            #pragma HLS bind_storage variable=v325 type=ram_2p impl=bram

            for (int v326 = 0; v326 < 256; v326 += 1) {	// L606
              v325[v326] = (ap_int<8>)0;	// L607
              for (int v327 = 0; v327 < 32; v327 += 1) {	// L608
                #pragma HLS pipeline II=1
                for (int v328 = 0; v328 < 8; v328 += 1) {	// L609
                  for (int v329 = 0; v329 < 3; v329 += 1) {	// L610
                    for (int v330 = 0; v330 < 3; v330 += 1) {	// L611
                      ap_int<8> v331 = v312[v313][(v328 + (v327 * 8))][v329][v330];	// L612
                      ap_int<8> v332 = v300[v326][(v328 + (v327 * 8))][v329][v330];	// L613
                      ap_int<8> v333 = v331 * v332;	// L614
                      ap_int<8> v334 = v325[v326];	// L615
                      ap_int<8> v335 = v334 + v333;	// L616
                      v325[v326] = v335;	// L617
                    }
                  }
                }
              }
              ap_int<8> v336 = v325[v326];	// L622
              v310[v313][v326][(v314 - 2)][(v315 - 2)] = v336;	// L623
            }
          }
        }
      }
    }
  }
  for (int v337 = 0; v337 < 1; v337 += 1) {	// L630
    for (int v338 = 0; v338 < 28; v338 += 1) {	// L631
      for (int v339 = 0; v339 < 28; v339 += 1) {	// L632
        for (int v340 = 0; v340 < 256; v340 += 1) {	// L633
          ap_int<8> v341 = v310[0][v340][v338][v339];	// L634
          bool v342 = v341 > (ap_int<8>)43;	// L635
          ap_int<8> v343 = v342 ? v341 : (ap_int<8>)43;	// L636
          v301[v337][v340][v338][v339] = v343;	// L637
        }
      }
    }
  }
  return ;	// L642
}

void main_graph_node12(
  ap_int<8> v344[256][128][3][3],
  ap_int<8> v345[1][128][28][28],
  ap_int<8> v346[1][256][28][28]
) {	// L644
  #pragma HLS dataflow

  ap_int<8> v347[1][128][30][30];	// L647
  #pragma HLS stream variable=v347 depth=10 type=fifo

  #pragma HLS bind_storage variable=v347 type=ram_t2p impl=bram

  for (int v348 = 0; v348 < 1; v348 += 1) {	// L648
    for (int v349 = 0; v349 < 30; v349 += 1) {	// L649
      for (int v350 = 0; v350 < 30; v350 += 1) {	// L650
        for (int v351 = 0; v351 < 128; v351 += 1) {	// L651
          ap_int<8> v352;	// L652
          v352 = (ap_int<8>)43;	// L653
          if (((-v349) + 27) >= 0 && ((-v350) + 27) >= 0) {	// L654
            ap_int<8> v353 = v345[v348][v351][v349][v350];	// L655
            v352 = v353;	// L656
          }
          ap_int<8> v354 = v352;	// L658
          v347[v348][v351][v349][v350] = v354;	// L659
        }
      }
    }
  }
  ap_int<8> v355[1][256][28][28];	// L664
  #pragma HLS stream variable=v355 depth=10 type=fifo

  #pragma HLS bind_storage variable=v355 type=ram_t2p impl=bram

  ap_int<8> v356[1][128][3][30];	// L665
  #pragma HLS array_partition variable=v356 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v356 type=ram_2p impl=bram

  ap_int<8> v357[1][128][3][3];	// L666
  #pragma HLS array_partition variable=v357 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v357 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v357 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v357 type=ram_2p impl=lutram

  for (int v358 = 0; v358 < 1; v358 += 1) {	// L667
    for (int v359 = 0; v359 < 30; v359 += 1) {	// L668
      for (int v360 = 0; v360 < 30; v360 += 1) {	// L669
        for (int v361 = 0; v361 < 128; v361 += 1) {	// L670
          ap_int<8> v362 = v356[v358][v361][1][v360];	// L671
          v356[v358][v361][0][v360] = v362;	// L672
          ap_int<8> v363 = v356[v358][v361][2][v360];	// L673
          v356[v358][v361][1][v360] = v363;	// L674
          ap_int<8> v364 = v347[v358][v361][v359][v360];	// L675
          v356[v358][v361][2][v360] = v364;	// L676
        }
        if ((v359 - 2) >= 0) {	// L678
          for (int v365 = 0; v365 < 128; v365 += 1) {	// L679
            for (int v366 = 0; v366 < 3; v366 += 1) {	// L680
              ap_int<8> v367 = v357[v358][v365][v366][1];	// L681
              v357[v358][v365][v366][0] = v367;	// L682
              ap_int<8> v368 = v357[v358][v365][v366][2];	// L683
              v357[v358][v365][v366][1] = v368;	// L684
              ap_int<8> v369 = v356[v358][v365][v366][v360];	// L685
              v357[v358][v365][v366][2] = v369;	// L686
            }
          }
          if ((v360 - 2) >= 0) {	// L689
            ap_int<8> v370[256];	// L690
            #pragma HLS bind_storage variable=v370 type=ram_2p impl=bram

            for (int v371 = 0; v371 < 256; v371 += 1) {	// L691
              v370[v371] = (ap_int<8>)0;	// L692
              for (int v372 = 0; v372 < 32; v372 += 1) {	// L693
                #pragma HLS pipeline II=1
                for (int v373 = 0; v373 < 4; v373 += 1) {	// L694
                  for (int v374 = 0; v374 < 3; v374 += 1) {	// L695
                    for (int v375 = 0; v375 < 3; v375 += 1) {	// L696
                      ap_int<8> v376 = v357[v358][(v373 + (v372 * 4))][v374][v375];	// L697
                      ap_int<8> v377 = v344[v371][(v373 + (v372 * 4))][v374][v375];	// L698
                      ap_int<8> v378 = v376 * v377;	// L699
                      ap_int<8> v379 = v370[v371];	// L700
                      ap_int<8> v380 = v379 + v378;	// L701
                      v370[v371] = v380;	// L702
                    }
                  }
                }
              }
              ap_int<8> v381 = v370[v371];	// L707
              v355[v358][v371][(v359 - 2)][(v360 - 2)] = v381;	// L708
            }
          }
        }
      }
    }
  }
  for (int v382 = 0; v382 < 1; v382 += 1) {	// L715
    for (int v383 = 0; v383 < 28; v383 += 1) {	// L716
      for (int v384 = 0; v384 < 28; v384 += 1) {	// L717
        for (int v385 = 0; v385 < 256; v385 += 1) {	// L718
          ap_int<8> v386 = v355[0][v385][v383][v384];	// L719
          bool v387 = v386 > (ap_int<8>)43;	// L720
          ap_int<8> v388 = v387 ? v386 : (ap_int<8>)43;	// L721
          v346[v382][v385][v383][v384] = v388;	// L722
        }
      }
    }
  }
  return ;	// L727
}

void main_graph_node13(
  ap_int<8> v389[1][128][56][56],
  ap_int<8> v390[1][128][28][28]
) {	// L729
  #pragma HLS dataflow

  for (int v391 = 0; v391 < 1; v391 += 1) {	// L731
    for (int v392 = 0; v392 < 28; v392 += 1) {	// L732
      for (int v393 = 0; v393 < 28; v393 += 1) {	// L733
        for (int v394 = 0; v394 < 128; v394 += 1) {	// L734
          v390[v391][v394][v392][v393] = (ap_int<8>)43;	// L735
        }
      }
    }
  }
  for (int v395 = 0; v395 < 1; v395 += 1) {	// L740
    for (int v396 = 0; v396 < 28; v396 += 1) {	// L741
      for (int v397 = 0; v397 < 2; v397 += 1) {	// L742
        for (int v398 = 0; v398 < 28; v398 += 1) {	// L743
          for (int v399 = 0; v399 < 2; v399 += 1) {	// L744
            for (int v400 = 0; v400 < 128; v400 += 1) {	// L745
              ap_int<8> v401 = v389[v395][v400][((v396 * 2) + v397)][((v398 * 2) + v399)];	// L746
              ap_int<8> v402 = v390[v395][v400][v396][v398];	// L747
              ap_int<8> v403 = max(v402, v401);	// L748
              v390[v395][v400][v396][v398] = v403;	// L749
            }
          }
        }
      }
    }
  }
  return ;	// L756
}

void main_graph_node14(
  ap_int<8> v404[1][128][56][56],
  ap_int<8> v405[128][128][3][3],
  ap_int<8> v406[1][128][56][56]
) {	// L758
  #pragma HLS dataflow

  ap_int<8> v407[1][128][58][58];	// L761
  #pragma HLS stream variable=v407 depth=10 type=fifo

  #pragma HLS bind_storage variable=v407 type=ram_t2p impl=bram

  for (int v408 = 0; v408 < 1; v408 += 1) {	// L762
    for (int v409 = 0; v409 < 58; v409 += 1) {	// L763
      for (int v410 = 0; v410 < 58; v410 += 1) {	// L764
        for (int v411 = 0; v411 < 128; v411 += 1) {	// L765
          ap_int<8> v412;	// L766
          v412 = (ap_int<8>)43;	// L767
          if (((-v409) + 55) >= 0 && ((-v410) + 55) >= 0) {	// L768
            ap_int<8> v413 = v404[v408][v411][v409][v410];	// L769
            v412 = v413;	// L770
          }
          ap_int<8> v414 = v412;	// L772
          v407[v408][v411][v409][v410] = v414;	// L773
        }
      }
    }
  }
  ap_int<8> v415[1][128][56][56];	// L778
  #pragma HLS stream variable=v415 depth=10 type=fifo

  #pragma HLS bind_storage variable=v415 type=ram_t2p impl=bram

  ap_int<8> v416[1][128][3][58];	// L779
  #pragma HLS array_partition variable=v416 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v416 type=ram_2p impl=bram

  ap_int<8> v417[1][128][3][3];	// L780
  #pragma HLS array_partition variable=v417 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v417 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v417 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v417 type=ram_2p impl=lutram

  for (int v418 = 0; v418 < 1; v418 += 1) {	// L781
    for (int v419 = 0; v419 < 58; v419 += 1) {	// L782
      for (int v420 = 0; v420 < 58; v420 += 1) {	// L783
        for (int v421 = 0; v421 < 128; v421 += 1) {	// L784
          ap_int<8> v422 = v416[v418][v421][1][v420];	// L785
          v416[v418][v421][0][v420] = v422;	// L786
          ap_int<8> v423 = v416[v418][v421][2][v420];	// L787
          v416[v418][v421][1][v420] = v423;	// L788
          ap_int<8> v424 = v407[v418][v421][v419][v420];	// L789
          v416[v418][v421][2][v420] = v424;	// L790
        }
        if ((v419 - 2) >= 0) {	// L792
          for (int v425 = 0; v425 < 128; v425 += 1) {	// L793
            for (int v426 = 0; v426 < 3; v426 += 1) {	// L794
              ap_int<8> v427 = v417[v418][v425][v426][1];	// L795
              v417[v418][v425][v426][0] = v427;	// L796
              ap_int<8> v428 = v417[v418][v425][v426][2];	// L797
              v417[v418][v425][v426][1] = v428;	// L798
              ap_int<8> v429 = v416[v418][v425][v426][v420];	// L799
              v417[v418][v425][v426][2] = v429;	// L800
            }
          }
          if ((v420 - 2) >= 0) {	// L803
            ap_int<8> v430[128];	// L804
            #pragma HLS bind_storage variable=v430 type=ram_2p impl=bram

            for (int v431 = 0; v431 < 128; v431 += 1) {	// L805
              v430[v431] = (ap_int<8>)0;	// L806
              for (int v432 = 0; v432 < 8; v432 += 1) {	// L807
                #pragma HLS pipeline II=1
                for (int v433 = 0; v433 < 16; v433 += 1) {	// L808
                  for (int v434 = 0; v434 < 3; v434 += 1) {	// L809
                    for (int v435 = 0; v435 < 3; v435 += 1) {	// L810
                      ap_int<8> v436 = v417[v418][(v433 + (v432 * 16))][v434][v435];	// L811
                      ap_int<8> v437 = v405[v431][(v433 + (v432 * 16))][v434][v435];	// L812
                      ap_int<8> v438 = v436 * v437;	// L813
                      ap_int<8> v439 = v430[v431];	// L814
                      ap_int<8> v440 = v439 + v438;	// L815
                      v430[v431] = v440;	// L816
                    }
                  }
                }
              }
              ap_int<8> v441 = v430[v431];	// L821
              v415[v418][v431][(v419 - 2)][(v420 - 2)] = v441;	// L822
            }
          }
        }
      }
    }
  }
  for (int v442 = 0; v442 < 1; v442 += 1) {	// L829
    for (int v443 = 0; v443 < 56; v443 += 1) {	// L830
      for (int v444 = 0; v444 < 56; v444 += 1) {	// L831
        for (int v445 = 0; v445 < 128; v445 += 1) {	// L832
          ap_int<8> v446 = v415[0][v445][v443][v444];	// L833
          bool v447 = v446 > (ap_int<8>)43;	// L834
          ap_int<8> v448 = v447 ? v446 : (ap_int<8>)43;	// L835
          v406[v442][v445][v443][v444] = v448;	// L836
        }
      }
    }
  }
  return ;	// L841
}

void main_graph_node15(
  ap_int<8> v449[128][128][3][3],
  ap_int<8> v450[1][128][56][56],
  ap_int<8> v451[1][128][56][56]
) {	// L843
  #pragma HLS dataflow

  ap_int<8> v452[1][128][58][58];	// L846
  #pragma HLS stream variable=v452 depth=10 type=fifo

  #pragma HLS bind_storage variable=v452 type=ram_t2p impl=bram

  for (int v453 = 0; v453 < 1; v453 += 1) {	// L847
    for (int v454 = 0; v454 < 58; v454 += 1) {	// L848
      for (int v455 = 0; v455 < 58; v455 += 1) {	// L849
        for (int v456 = 0; v456 < 128; v456 += 1) {	// L850
          ap_int<8> v457;	// L851
          v457 = (ap_int<8>)43;	// L852
          if (((-v454) + 55) >= 0 && ((-v455) + 55) >= 0) {	// L853
            ap_int<8> v458 = v450[v453][v456][v454][v455];	// L854
            v457 = v458;	// L855
          }
          ap_int<8> v459 = v457;	// L857
          v452[v453][v456][v454][v455] = v459;	// L858
        }
      }
    }
  }
  ap_int<8> v460[1][128][56][56];	// L863
  #pragma HLS stream variable=v460 depth=10 type=fifo

  #pragma HLS bind_storage variable=v460 type=ram_t2p impl=bram

  ap_int<8> v461[1][128][3][58];	// L864
  #pragma HLS array_partition variable=v461 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v461 type=ram_2p impl=bram

  ap_int<8> v462[1][128][3][3];	// L865
  #pragma HLS array_partition variable=v462 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v462 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v462 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v462 type=ram_2p impl=lutram

  for (int v463 = 0; v463 < 1; v463 += 1) {	// L866
    for (int v464 = 0; v464 < 58; v464 += 1) {	// L867
      for (int v465 = 0; v465 < 58; v465 += 1) {	// L868
        for (int v466 = 0; v466 < 128; v466 += 1) {	// L869
          ap_int<8> v467 = v461[v463][v466][1][v465];	// L870
          v461[v463][v466][0][v465] = v467;	// L871
          ap_int<8> v468 = v461[v463][v466][2][v465];	// L872
          v461[v463][v466][1][v465] = v468;	// L873
          ap_int<8> v469 = v452[v463][v466][v464][v465];	// L874
          v461[v463][v466][2][v465] = v469;	// L875
        }
        if ((v464 - 2) >= 0) {	// L877
          for (int v470 = 0; v470 < 128; v470 += 1) {	// L878
            for (int v471 = 0; v471 < 3; v471 += 1) {	// L879
              ap_int<8> v472 = v462[v463][v470][v471][1];	// L880
              v462[v463][v470][v471][0] = v472;	// L881
              ap_int<8> v473 = v462[v463][v470][v471][2];	// L882
              v462[v463][v470][v471][1] = v473;	// L883
              ap_int<8> v474 = v461[v463][v470][v471][v465];	// L884
              v462[v463][v470][v471][2] = v474;	// L885
            }
          }
          if ((v465 - 2) >= 0) {	// L888
            ap_int<8> v475[128];	// L889
            #pragma HLS bind_storage variable=v475 type=ram_2p impl=bram

            for (int v476 = 0; v476 < 128; v476 += 1) {	// L890
              v475[v476] = (ap_int<8>)0;	// L891
              for (int v477 = 0; v477 < 8; v477 += 1) {	// L892
                #pragma HLS pipeline II=1
                for (int v478 = 0; v478 < 16; v478 += 1) {	// L893
                  for (int v479 = 0; v479 < 3; v479 += 1) {	// L894
                    for (int v480 = 0; v480 < 3; v480 += 1) {	// L895
                      ap_int<8> v481 = v462[v463][(v478 + (v477 * 16))][v479][v480];	// L896
                      ap_int<8> v482 = v449[v476][(v478 + (v477 * 16))][v479][v480];	// L897
                      ap_int<8> v483 = v481 * v482;	// L898
                      ap_int<8> v484 = v475[v476];	// L899
                      ap_int<8> v485 = v484 + v483;	// L900
                      v475[v476] = v485;	// L901
                    }
                  }
                }
              }
              ap_int<8> v486 = v475[v476];	// L906
              v460[v463][v476][(v464 - 2)][(v465 - 2)] = v486;	// L907
            }
          }
        }
      }
    }
  }
  for (int v487 = 0; v487 < 1; v487 += 1) {	// L914
    for (int v488 = 0; v488 < 56; v488 += 1) {	// L915
      for (int v489 = 0; v489 < 56; v489 += 1) {	// L916
        for (int v490 = 0; v490 < 128; v490 += 1) {	// L917
          ap_int<8> v491 = v460[0][v490][v488][v489];	// L918
          bool v492 = v491 > (ap_int<8>)43;	// L919
          ap_int<8> v493 = v492 ? v491 : (ap_int<8>)43;	// L920
          v451[v487][v490][v488][v489] = v493;	// L921
        }
      }
    }
  }
  return ;	// L926
}

void main_graph_node16(
  ap_int<8> v494[1][64][56][56],
  ap_int<8> v495[128][64][3][3],
  ap_int<8> v496[1][128][56][56]
) {	// L928
  #pragma HLS dataflow

  ap_int<8> v497[1][64][58][58];	// L931
  #pragma HLS stream variable=v497 depth=10 type=fifo

  #pragma HLS bind_storage variable=v497 type=ram_t2p impl=bram

  for (int v498 = 0; v498 < 1; v498 += 1) {	// L932
    for (int v499 = 0; v499 < 58; v499 += 1) {	// L933
      for (int v500 = 0; v500 < 58; v500 += 1) {	// L934
        for (int v501 = 0; v501 < 64; v501 += 1) {	// L935
          ap_int<8> v502;	// L936
          v502 = (ap_int<8>)43;	// L937
          if (((-v499) + 55) >= 0 && ((-v500) + 55) >= 0) {	// L938
            ap_int<8> v503 = v494[v498][v501][v499][v500];	// L939
            v502 = v503;	// L940
          }
          ap_int<8> v504 = v502;	// L942
          v497[v498][v501][v499][v500] = v504;	// L943
        }
      }
    }
  }
  ap_int<8> v505[1][128][56][56];	// L948
  #pragma HLS stream variable=v505 depth=10 type=fifo

  #pragma HLS bind_storage variable=v505 type=ram_t2p impl=bram

  ap_int<8> v506[1][64][3][58];	// L949
  #pragma HLS array_partition variable=v506 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v506 type=ram_2p impl=bram

  ap_int<8> v507[1][64][3][3];	// L950
  #pragma HLS array_partition variable=v507 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v507 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v507 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v507 type=ram_2p impl=lutram

  for (int v508 = 0; v508 < 1; v508 += 1) {	// L951
    for (int v509 = 0; v509 < 58; v509 += 1) {	// L952
      for (int v510 = 0; v510 < 58; v510 += 1) {	// L953
        for (int v511 = 0; v511 < 64; v511 += 1) {	// L954
          ap_int<8> v512 = v506[v508][v511][1][v510];	// L955
          v506[v508][v511][0][v510] = v512;	// L956
          ap_int<8> v513 = v506[v508][v511][2][v510];	// L957
          v506[v508][v511][1][v510] = v513;	// L958
          ap_int<8> v514 = v497[v508][v511][v509][v510];	// L959
          v506[v508][v511][2][v510] = v514;	// L960
        }
        if ((v509 - 2) >= 0) {	// L962
          for (int v515 = 0; v515 < 64; v515 += 1) {	// L963
            for (int v516 = 0; v516 < 3; v516 += 1) {	// L964
              ap_int<8> v517 = v507[v508][v515][v516][1];	// L965
              v507[v508][v515][v516][0] = v517;	// L966
              ap_int<8> v518 = v507[v508][v515][v516][2];	// L967
              v507[v508][v515][v516][1] = v518;	// L968
              ap_int<8> v519 = v506[v508][v515][v516][v510];	// L969
              v507[v508][v515][v516][2] = v519;	// L970
            }
          }
          if ((v510 - 2) >= 0) {	// L973
            ap_int<8> v520[128];	// L974
            #pragma HLS bind_storage variable=v520 type=ram_2p impl=bram

            for (int v521 = 0; v521 < 128; v521 += 1) {	// L975
              v520[v521] = (ap_int<8>)0;	// L976
              for (int v522 = 0; v522 < 16; v522 += 1) {	// L977
                #pragma HLS pipeline II=1
                for (int v523 = 0; v523 < 4; v523 += 1) {	// L978
                  for (int v524 = 0; v524 < 3; v524 += 1) {	// L979
                    for (int v525 = 0; v525 < 3; v525 += 1) {	// L980
                      ap_int<8> v526 = v507[v508][(v523 + (v522 * 4))][v524][v525];	// L981
                      ap_int<8> v527 = v495[v521][(v523 + (v522 * 4))][v524][v525];	// L982
                      ap_int<8> v528 = v526 * v527;	// L983
                      ap_int<8> v529 = v520[v521];	// L984
                      ap_int<8> v530 = v529 + v528;	// L985
                      v520[v521] = v530;	// L986
                    }
                  }
                }
              }
              ap_int<8> v531 = v520[v521];	// L991
              v505[v508][v521][(v509 - 2)][(v510 - 2)] = v531;	// L992
            }
          }
        }
      }
    }
  }
  for (int v532 = 0; v532 < 1; v532 += 1) {	// L999
    for (int v533 = 0; v533 < 56; v533 += 1) {	// L1000
      for (int v534 = 0; v534 < 56; v534 += 1) {	// L1001
        for (int v535 = 0; v535 < 128; v535 += 1) {	// L1002
          ap_int<8> v536 = v505[0][v535][v533][v534];	// L1003
          bool v537 = v536 > (ap_int<8>)43;	// L1004
          ap_int<8> v538 = v537 ? v536 : (ap_int<8>)43;	// L1005
          v496[v532][v535][v533][v534] = v538;	// L1006
        }
      }
    }
  }
  return ;	// L1011
}

void main_graph_node17(
  ap_int<8> v539[1][64][112][112],
  ap_int<8> v540[1][64][56][56]
) {	// L1013
  #pragma HLS dataflow

  for (int v541 = 0; v541 < 1; v541 += 1) {	// L1015
    for (int v542 = 0; v542 < 56; v542 += 1) {	// L1016
      for (int v543 = 0; v543 < 56; v543 += 1) {	// L1017
        for (int v544 = 0; v544 < 64; v544 += 1) {	// L1018
          v540[v541][v544][v542][v543] = (ap_int<8>)43;	// L1019
        }
      }
    }
  }
  for (int v545 = 0; v545 < 1; v545 += 1) {	// L1024
    for (int v546 = 0; v546 < 56; v546 += 1) {	// L1025
      for (int v547 = 0; v547 < 2; v547 += 1) {	// L1026
        for (int v548 = 0; v548 < 56; v548 += 1) {	// L1027
          for (int v549 = 0; v549 < 2; v549 += 1) {	// L1028
            for (int v550 = 0; v550 < 64; v550 += 1) {	// L1029
              ap_int<8> v551 = v539[v545][v550][((v546 * 2) + v547)][((v548 * 2) + v549)];	// L1030
              ap_int<8> v552 = v540[v545][v550][v546][v548];	// L1031
              ap_int<8> v553 = max(v552, v551);	// L1032
              v540[v545][v550][v546][v548] = v553;	// L1033
            }
          }
        }
      }
    }
  }
  return ;	// L1040
}

void main_graph_node18(
  ap_int<8> v554[1][64][112][112],
  ap_int<8> v555[64][64][3][3],
  ap_int<8> v556[1][64][112][112]
) {	// L1042
  #pragma HLS dataflow

  ap_int<8> v557[1][64][114][114];	// L1045
  #pragma HLS stream variable=v557 depth=10 type=fifo

  #pragma HLS bind_storage variable=v557 type=ram_t2p impl=bram

  for (int v558 = 0; v558 < 1; v558 += 1) {	// L1046
    for (int v559 = 0; v559 < 114; v559 += 1) {	// L1047
      for (int v560 = 0; v560 < 114; v560 += 1) {	// L1048
        for (int v561 = 0; v561 < 64; v561 += 1) {	// L1049
          ap_int<8> v562;	// L1050
          v562 = (ap_int<8>)43;	// L1051
          if (((-v559) + 111) >= 0 && ((-v560) + 111) >= 0) {	// L1052
            ap_int<8> v563 = v554[v558][v561][v559][v560];	// L1053
            v562 = v563;	// L1054
          }
          ap_int<8> v564 = v562;	// L1056
          v557[v558][v561][v559][v560] = v564;	// L1057
        }
      }
    }
  }
  ap_int<8> v565[1][64][112][112];	// L1062
  #pragma HLS stream variable=v565 depth=10 type=fifo

  #pragma HLS bind_storage variable=v565 type=ram_t2p impl=bram

  ap_int<8> v566[1][64][3][114];	// L1063
  #pragma HLS array_partition variable=v566 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v566 type=ram_2p impl=bram

  ap_int<8> v567[1][64][3][3];	// L1064
  #pragma HLS array_partition variable=v567 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v567 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v567 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v567 type=ram_2p impl=lutram

  for (int v568 = 0; v568 < 1; v568 += 1) {	// L1065
    for (int v569 = 0; v569 < 114; v569 += 1) {	// L1066
      for (int v570 = 0; v570 < 114; v570 += 1) {	// L1067
        for (int v571 = 0; v571 < 64; v571 += 1) {	// L1068
          ap_int<8> v572 = v566[v568][v571][1][v570];	// L1069
          v566[v568][v571][0][v570] = v572;	// L1070
          ap_int<8> v573 = v566[v568][v571][2][v570];	// L1071
          v566[v568][v571][1][v570] = v573;	// L1072
          ap_int<8> v574 = v557[v568][v571][v569][v570];	// L1073
          v566[v568][v571][2][v570] = v574;	// L1074
        }
        if ((v569 - 2) >= 0) {	// L1076
          for (int v575 = 0; v575 < 64; v575 += 1) {	// L1077
            for (int v576 = 0; v576 < 3; v576 += 1) {	// L1078
              ap_int<8> v577 = v567[v568][v575][v576][1];	// L1079
              v567[v568][v575][v576][0] = v577;	// L1080
              ap_int<8> v578 = v567[v568][v575][v576][2];	// L1081
              v567[v568][v575][v576][1] = v578;	// L1082
              ap_int<8> v579 = v566[v568][v575][v576][v570];	// L1083
              v567[v568][v575][v576][2] = v579;	// L1084
            }
          }
          if ((v570 - 2) >= 0) {	// L1087
            ap_int<8> v580[64];	// L1088
            #pragma HLS bind_storage variable=v580 type=ram_2p impl=bram

            for (int v581 = 0; v581 < 64; v581 += 1) {	// L1089
              v580[v581] = (ap_int<8>)0;	// L1090
              for (int v582 = 0; v582 < 4; v582 += 1) {	// L1091
                #pragma HLS pipeline II=1
                for (int v583 = 0; v583 < 16; v583 += 1) {	// L1092
                  for (int v584 = 0; v584 < 3; v584 += 1) {	// L1093
                    for (int v585 = 0; v585 < 3; v585 += 1) {	// L1094
                      ap_int<8> v586 = v567[v568][(v583 + (v582 * 16))][v584][v585];	// L1095
                      ap_int<8> v587 = v555[v581][(v583 + (v582 * 16))][v584][v585];	// L1096
                      ap_int<8> v588 = v586 * v587;	// L1097
                      ap_int<8> v589 = v580[v581];	// L1098
                      ap_int<8> v590 = v589 + v588;	// L1099
                      v580[v581] = v590;	// L1100
                    }
                  }
                }
              }
              ap_int<8> v591 = v580[v581];	// L1105
              v565[v568][v581][(v569 - 2)][(v570 - 2)] = v591;	// L1106
            }
          }
        }
      }
    }
  }
  for (int v592 = 0; v592 < 1; v592 += 1) {	// L1113
    for (int v593 = 0; v593 < 112; v593 += 1) {	// L1114
      for (int v594 = 0; v594 < 112; v594 += 1) {	// L1115
        for (int v595 = 0; v595 < 64; v595 += 1) {	// L1116
          ap_int<8> v596 = v565[0][v595][v593][v594];	// L1117
          bool v597 = v596 > (ap_int<8>)43;	// L1118
          ap_int<8> v598 = v597 ? v596 : (ap_int<8>)43;	// L1119
          v556[v592][v595][v593][v594] = v598;	// L1120
        }
      }
    }
  }
  return ;	// L1125
}

void main_graph_node19(
  ap_int<8> v599[1][32][112][112],
  ap_int<8> v600[64][32][3][3],
  ap_int<8> v601[1][64][112][112]
) {	// L1127
  #pragma HLS dataflow

  ap_int<8> v602[1][32][114][114];	// L1130
  #pragma HLS stream variable=v602 depth=10 type=fifo

  #pragma HLS bind_storage variable=v602 type=ram_t2p impl=bram

  for (int v603 = 0; v603 < 1; v603 += 1) {	// L1131
    for (int v604 = 0; v604 < 114; v604 += 1) {	// L1132
      for (int v605 = 0; v605 < 114; v605 += 1) {	// L1133
        for (int v606 = 0; v606 < 32; v606 += 1) {	// L1134
          ap_int<8> v607;	// L1135
          v607 = (ap_int<8>)43;	// L1136
          if (((-v604) + 111) >= 0 && ((-v605) + 111) >= 0) {	// L1137
            ap_int<8> v608 = v599[v603][v606][v604][v605];	// L1138
            v607 = v608;	// L1139
          }
          ap_int<8> v609 = v607;	// L1141
          v602[v603][v606][v604][v605] = v609;	// L1142
        }
      }
    }
  }
  ap_int<8> v610[1][64][112][112];	// L1147
  #pragma HLS stream variable=v610 depth=10 type=fifo

  #pragma HLS bind_storage variable=v610 type=ram_t2p impl=bram

  ap_int<8> v611[1][32][3][114];	// L1148
  #pragma HLS array_partition variable=v611 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v611 type=ram_2p impl=bram

  ap_int<8> v612[1][32][3][3];	// L1149
  #pragma HLS array_partition variable=v612 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v612 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v612 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v612 type=ram_2p impl=lutram

  for (int v613 = 0; v613 < 1; v613 += 1) {	// L1150
    for (int v614 = 0; v614 < 114; v614 += 1) {	// L1151
      for (int v615 = 0; v615 < 114; v615 += 1) {	// L1152
        for (int v616 = 0; v616 < 32; v616 += 1) {	// L1153
          ap_int<8> v617 = v611[v613][v616][1][v615];	// L1154
          v611[v613][v616][0][v615] = v617;	// L1155
          ap_int<8> v618 = v611[v613][v616][2][v615];	// L1156
          v611[v613][v616][1][v615] = v618;	// L1157
          ap_int<8> v619 = v602[v613][v616][v614][v615];	// L1158
          v611[v613][v616][2][v615] = v619;	// L1159
        }
        if ((v614 - 2) >= 0) {	// L1161
          for (int v620 = 0; v620 < 32; v620 += 1) {	// L1162
            for (int v621 = 0; v621 < 3; v621 += 1) {	// L1163
              ap_int<8> v622 = v612[v613][v620][v621][1];	// L1164
              v612[v613][v620][v621][0] = v622;	// L1165
              ap_int<8> v623 = v612[v613][v620][v621][2];	// L1166
              v612[v613][v620][v621][1] = v623;	// L1167
              ap_int<8> v624 = v611[v613][v620][v621][v615];	// L1168
              v612[v613][v620][v621][2] = v624;	// L1169
            }
          }
          if ((v615 - 2) >= 0) {	// L1172
            ap_int<8> v625[64];	// L1173
            #pragma HLS bind_storage variable=v625 type=ram_2p impl=bram

            for (int v626 = 0; v626 < 64; v626 += 1) {	// L1174
              v625[v626] = (ap_int<8>)0;	// L1175
              for (int v627 = 0; v627 < 4; v627 += 1) {	// L1176
                #pragma HLS pipeline II=1
                for (int v628 = 0; v628 < 8; v628 += 1) {	// L1177
                  for (int v629 = 0; v629 < 3; v629 += 1) {	// L1178
                    for (int v630 = 0; v630 < 3; v630 += 1) {	// L1179
                      ap_int<8> v631 = v612[v613][(v628 + (v627 * 8))][v629][v630];	// L1180
                      ap_int<8> v632 = v600[v626][(v628 + (v627 * 8))][v629][v630];	// L1181
                      ap_int<8> v633 = v631 * v632;	// L1182
                      ap_int<8> v634 = v625[v626];	// L1183
                      ap_int<8> v635 = v634 + v633;	// L1184
                      v625[v626] = v635;	// L1185
                    }
                  }
                }
              }
              ap_int<8> v636 = v625[v626];	// L1190
              v610[v613][v626][(v614 - 2)][(v615 - 2)] = v636;	// L1191
            }
          }
        }
      }
    }
  }
  for (int v637 = 0; v637 < 1; v637 += 1) {	// L1198
    for (int v638 = 0; v638 < 112; v638 += 1) {	// L1199
      for (int v639 = 0; v639 < 112; v639 += 1) {	// L1200
        for (int v640 = 0; v640 < 64; v640 += 1) {	// L1201
          ap_int<8> v641 = v610[0][v640][v638][v639];	// L1202
          bool v642 = v641 > (ap_int<8>)43;	// L1203
          ap_int<8> v643 = v642 ? v641 : (ap_int<8>)43;	// L1204
          v601[v637][v640][v638][v639] = v643;	// L1205
        }
      }
    }
  }
  return ;	// L1210
}

void main_graph_node20(
  ap_int<8> v644[1][32][224][224],
  ap_int<8> v645[1][32][112][112]
) {	// L1212
  #pragma HLS dataflow

  for (int v646 = 0; v646 < 1; v646 += 1) {	// L1214
    for (int v647 = 0; v647 < 112; v647 += 1) {	// L1215
      for (int v648 = 0; v648 < 112; v648 += 1) {	// L1216
        for (int v649 = 0; v649 < 32; v649 += 1) {	// L1217
          v645[v646][v649][v647][v648] = (ap_int<8>)43;	// L1218
        }
      }
    }
  }
  for (int v650 = 0; v650 < 1; v650 += 1) {	// L1223
    for (int v651 = 0; v651 < 112; v651 += 1) {	// L1224
      for (int v652 = 0; v652 < 2; v652 += 1) {	// L1225
        for (int v653 = 0; v653 < 112; v653 += 1) {	// L1226
          for (int v654 = 0; v654 < 2; v654 += 1) {	// L1227
            for (int v655 = 0; v655 < 32; v655 += 1) {	// L1228
              ap_int<8> v656 = v644[v650][v655][((v651 * 2) + v652)][((v653 * 2) + v654)];	// L1229
              ap_int<8> v657 = v645[v650][v655][v651][v653];	// L1230
              ap_int<8> v658 = max(v657, v656);	// L1231
              v645[v650][v655][v651][v653] = v658;	// L1232
            }
          }
        }
      }
    }
  }
  return ;	// L1239
}

void main_graph_node21(
  ap_int<8> v659[1][32][224][224],
  ap_int<8> v660[32][32][3][3],
  ap_int<8> v661[1][32][224][224]
) {	// L1241
  #pragma HLS dataflow

  ap_int<8> v662[1][32][226][226];	// L1244
  #pragma HLS stream variable=v662 depth=10 type=fifo

  #pragma HLS bind_storage variable=v662 type=ram_t2p impl=bram

  for (int v663 = 0; v663 < 1; v663 += 1) {	// L1245
    for (int v664 = 0; v664 < 226; v664 += 1) {	// L1246
      for (int v665 = 0; v665 < 226; v665 += 1) {	// L1247
        for (int v666 = 0; v666 < 32; v666 += 1) {	// L1248
          ap_int<8> v667;	// L1249
          v667 = (ap_int<8>)43;	// L1250
          if (((-v664) + 223) >= 0 && ((-v665) + 223) >= 0) {	// L1251
            ap_int<8> v668 = v659[v663][v666][v664][v665];	// L1252
            v667 = v668;	// L1253
          }
          ap_int<8> v669 = v667;	// L1255
          v662[v663][v666][v664][v665] = v669;	// L1256
        }
      }
    }
  }
  ap_int<8> v670[1][32][224][224];	// L1261
  #pragma HLS stream variable=v670 depth=10 type=fifo

  #pragma HLS bind_storage variable=v670 type=ram_t2p impl=bram

  ap_int<8> v671[1][32][3][226];	// L1262
  #pragma HLS array_partition variable=v671 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v671 type=ram_2p impl=bram

  ap_int<8> v672[1][32][3][3];	// L1263
  #pragma HLS array_partition variable=v672 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v672 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v672 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v672 type=ram_2p impl=lutram

  for (int v673 = 0; v673 < 1; v673 += 1) {	// L1264
    for (int v674 = 0; v674 < 226; v674 += 1) {	// L1265
      for (int v675 = 0; v675 < 226; v675 += 1) {	// L1266
        for (int v676 = 0; v676 < 32; v676 += 1) {	// L1267
          ap_int<8> v677 = v671[v673][v676][1][v675];	// L1268
          v671[v673][v676][0][v675] = v677;	// L1269
          ap_int<8> v678 = v671[v673][v676][2][v675];	// L1270
          v671[v673][v676][1][v675] = v678;	// L1271
          ap_int<8> v679 = v662[v673][v676][v674][v675];	// L1272
          v671[v673][v676][2][v675] = v679;	// L1273
        }
        if ((v674 - 2) >= 0) {	// L1275
          for (int v680 = 0; v680 < 32; v680 += 1) {	// L1276
            for (int v681 = 0; v681 < 3; v681 += 1) {	// L1277
              ap_int<8> v682 = v672[v673][v680][v681][1];	// L1278
              v672[v673][v680][v681][0] = v682;	// L1279
              ap_int<8> v683 = v672[v673][v680][v681][2];	// L1280
              v672[v673][v680][v681][1] = v683;	// L1281
              ap_int<8> v684 = v671[v673][v680][v681][v675];	// L1282
              v672[v673][v680][v681][2] = v684;	// L1283
            }
          }
          if ((v675 - 2) >= 0) {	// L1286
            ap_int<8> v685[32];	// L1287
            #pragma HLS bind_storage variable=v685 type=ram_2p impl=bram

            for (int v686 = 0; v686 < 32; v686 += 1) {	// L1288
              v685[v686] = (ap_int<8>)0;	// L1289
              for (int v687 = 0; v687 < 2; v687 += 1) {	// L1290
                #pragma HLS pipeline II=1
                for (int v688 = 0; v688 < 16; v688 += 1) {	// L1291
                  for (int v689 = 0; v689 < 3; v689 += 1) {	// L1292
                    for (int v690 = 0; v690 < 3; v690 += 1) {	// L1293
                      ap_int<8> v691 = v672[v673][(v688 + (v687 * 16))][v689][v690];	// L1294
                      ap_int<8> v692 = v660[v686][(v688 + (v687 * 16))][v689][v690];	// L1295
                      ap_int<8> v693 = v691 * v692;	// L1296
                      ap_int<8> v694 = v685[v686];	// L1297
                      ap_int<8> v695 = v694 + v693;	// L1298
                      v685[v686] = v695;	// L1299
                    }
                  }
                }
              }
              ap_int<8> v696 = v685[v686];	// L1304
              v670[v673][v686][(v674 - 2)][(v675 - 2)] = v696;	// L1305
            }
          }
        }
      }
    }
  }
  for (int v697 = 0; v697 < 1; v697 += 1) {	// L1312
    for (int v698 = 0; v698 < 224; v698 += 1) {	// L1313
      for (int v699 = 0; v699 < 224; v699 += 1) {	// L1314
        for (int v700 = 0; v700 < 32; v700 += 1) {	// L1315
          ap_int<8> v701 = v670[0][v700][v698][v699];	// L1316
          bool v702 = v701 > (ap_int<8>)43;	// L1317
          ap_int<8> v703 = v702 ? v701 : (ap_int<8>)43;	// L1318
          v661[v697][v700][v698][v699] = v703;	// L1319
        }
      }
    }
  }
  return ;	// L1324
}

void main_graph_node22(
  ap_int<8> v704[32][3][3][3],
  ap_int<8> v705[1][3][224][224],
  ap_int<8> v706[1][32][224][224]
) {	// L1326
  #pragma HLS dataflow

  ap_int<8> v707[1][3][226][226];	// L1329
  #pragma HLS stream variable=v707 depth=10 type=fifo

  #pragma HLS bind_storage variable=v707 type=ram_t2p impl=bram

  for (int v708 = 0; v708 < 1; v708 += 1) {	// L1330
    for (int v709 = 0; v709 < 226; v709 += 1) {	// L1331
      for (int v710 = 0; v710 < 226; v710 += 1) {	// L1332
        for (int v711 = 0; v711 < 3; v711 += 1) {	// L1333
          ap_int<8> v712;	// L1334
          v712 = (ap_int<8>)43;	// L1335
          if (((-v709) + 223) >= 0 && ((-v710) + 223) >= 0) {	// L1336
            ap_int<8> v713 = v705[v708][v711][v709][v710];	// L1337
            v712 = v713;	// L1338
          }
          ap_int<8> v714 = v712;	// L1340
          v707[v708][v711][v709][v710] = v714;	// L1341
        }
      }
    }
  }
  ap_int<8> v715[1][32][224][224];	// L1346
  #pragma HLS stream variable=v715 depth=10 type=fifo

  #pragma HLS bind_storage variable=v715 type=ram_t2p impl=bram

  ap_int<8> v716[1][3][3][226];	// L1347
  #pragma HLS array_partition variable=v716 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v716 type=ram_2p impl=lutram

  ap_int<8> v717[1][3][3][3];	// L1348
  #pragma HLS array_partition variable=v717 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v717 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v717 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v717 type=ram_2p impl=lutram

  for (int v718 = 0; v718 < 1; v718 += 1) {	// L1349
    for (int v719 = 0; v719 < 226; v719 += 1) {	// L1350
      for (int v720 = 0; v720 < 226; v720 += 1) {	// L1351
        for (int v721 = 0; v721 < 3; v721 += 1) {	// L1352
          ap_int<8> v722 = v716[v718][v721][1][v720];	// L1353
          v716[v718][v721][0][v720] = v722;	// L1354
          ap_int<8> v723 = v716[v718][v721][2][v720];	// L1355
          v716[v718][v721][1][v720] = v723;	// L1356
          ap_int<8> v724 = v707[v718][v721][v719][v720];	// L1357
          v716[v718][v721][2][v720] = v724;	// L1358
        }
        if ((v719 - 2) >= 0) {	// L1360
          for (int v725 = 0; v725 < 3; v725 += 1) {	// L1361
            for (int v726 = 0; v726 < 3; v726 += 1) {	// L1362
              ap_int<8> v727 = v717[v718][v725][v726][1];	// L1363
              v717[v718][v725][v726][0] = v727;	// L1364
              ap_int<8> v728 = v717[v718][v725][v726][2];	// L1365
              v717[v718][v725][v726][1] = v728;	// L1366
              ap_int<8> v729 = v716[v718][v725][v726][v720];	// L1367
              v717[v718][v725][v726][2] = v729;	// L1368
            }
          }
          if ((v720 - 2) >= 0) {	// L1371
            ap_int<8> v730[32];	// L1372
            #pragma HLS bind_storage variable=v730 type=ram_2p impl=bram

            for (int v731 = 0; v731 < 32; v731 += 1) {	// L1373
              #pragma HLS pipeline II=1
              for (int v732 = 0; v732 < 1; v732 += 1) {	// L1374
                v730[(v731 + v732)] = (ap_int<8>)0;	// L1375
                for (int v733 = 0; v733 < 3; v733 += 1) {	// L1376
                  for (int v734 = 0; v734 < 3; v734 += 1) {	// L1377
                    for (int v735 = 0; v735 < 3; v735 += 1) {	// L1378
                      ap_int<8> v736 = v717[v718][v733][v734][v735];	// L1379
                      ap_int<8> v737 = v704[(v731 + v732)][v733][v734][v735];	// L1380
                      ap_int<8> v738 = v736 * v737;	// L1381
                      ap_int<8> v739 = v730[(v731 + v732)];	// L1382
                      ap_int<8> v740 = v739 + v738;	// L1383
                      v730[(v731 + v732)] = v740;	// L1384
                    }
                  }
                }
                ap_int<8> v741 = v730[(v731 + v732)];	// L1388
                v715[v718][(v731 + v732)][(v719 - 2)][(v720 - 2)] = v741;	// L1389
              }
            }
          }
        }
      }
    }
  }
  for (int v742 = 0; v742 < 1; v742 += 1) {	// L1397
    for (int v743 = 0; v743 < 224; v743 += 1) {	// L1398
      for (int v744 = 0; v744 < 224; v744 += 1) {	// L1399
        for (int v745 = 0; v745 < 32; v745 += 1) {	// L1400
          ap_int<8> v746 = v715[0][v745][v743][v744];	// L1401
          bool v747 = v746 > (ap_int<8>)43;	// L1402
          ap_int<8> v748 = v747 ? v746 : (ap_int<8>)43;	// L1403
          v706[v742][v745][v743][v744] = v748;	// L1404
        }
      }
    }
  }
  return ;	// L1409
}

/// This is top function.
void main_graph(
  ap_int<8> v749[1][3][224][224],
  ap_int<8> v750[1000],
  ap_int<8> v751[2048],
  ap_int<8> v752[2048][512][7][7],
  ap_int<8> v753[512][512][3][3],
  ap_int<8> v754[512][512][3][3],
  ap_int<8> v755[512][256][3][3],
  ap_int<8> v756[256][256][3][3],
  ap_int<8> v757[256][256][3][3],
  ap_int<8> v758[256][128][3][3],
  ap_int<8> v759[128][128][3][3],
  ap_int<8> v760[128][128][3][3],
  ap_int<8> v761[128][64][3][3],
  ap_int<8> v762[64][64][3][3],
  ap_int<8> v763[64][32][3][3],
  ap_int<8> v764[32][32][3][3],
  ap_int<8> v765[32][3][3][3],
  ap_int<8> v766[2048][2048],
  ap_int<8> v767[2048][1000],
  ap_int<8> v768[1][1000]
) {	// L1411
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v749 bundle=gmem1
  #pragma HLS bind_storage variable=v749 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v750 bundle=gmem2
  #pragma HLS bind_storage variable=v750 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v751 bundle=gmem3
  #pragma HLS bind_storage variable=v751 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v752 bundle=gmem4
  #pragma HLS array_partition variable=v752 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v752 cyclic factor=7 dim=3
  #pragma HLS array_partition variable=v752 cyclic factor=7 dim=4
  #pragma HLS bind_storage variable=v752 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v753 bundle=gmem5
  #pragma HLS array_partition variable=v753 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v753 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v753 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v753 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v754 bundle=gmem6
  #pragma HLS array_partition variable=v754 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v754 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v754 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v754 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v755 bundle=gmem7
  #pragma HLS array_partition variable=v755 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v755 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v755 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v755 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v756 bundle=gmem8
  #pragma HLS array_partition variable=v756 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v756 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v756 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v756 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v757 bundle=gmem9
  #pragma HLS array_partition variable=v757 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v757 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v757 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v757 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v758 bundle=gmem10
  #pragma HLS array_partition variable=v758 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v758 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v758 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v758 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v759 bundle=gmem11
  #pragma HLS array_partition variable=v759 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v759 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v759 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v759 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v760 bundle=gmem12
  #pragma HLS array_partition variable=v760 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v760 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v760 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v760 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v761 bundle=gmem13
  #pragma HLS array_partition variable=v761 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v761 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v761 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v761 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v762 bundle=gmem14
  #pragma HLS array_partition variable=v762 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v762 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v762 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v762 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v763 bundle=gmem15
  #pragma HLS array_partition variable=v763 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v763 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v763 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v763 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v764 bundle=gmem16
  #pragma HLS array_partition variable=v764 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v764 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v764 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v764 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v765 bundle=gmem17
  #pragma HLS array_partition variable=v765 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v765 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v765 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v765 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v766 bundle=gmem18
  #pragma HLS bind_storage variable=v766 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v767 bundle=gmem19
  #pragma HLS bind_storage variable=v767 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v768 bundle=gmem20
  #pragma HLS bind_storage variable=v768 type=ram_t2p impl=bram

  #pragma HLS dataflow

  ap_int<8> v769[1][32][224][224];	// L1413
  #pragma HLS stream variable=v769 depth=10 type=fifo

  #pragma HLS bind_storage variable=v769 type=ram_t2p impl=bram

  main_graph_node22(v765, v749, v769);	// L1414
  ap_int<8> v770[1][32][224][224];	// L1415
  #pragma HLS stream variable=v770 depth=10 type=fifo

  #pragma HLS bind_storage variable=v770 type=ram_t2p impl=bram

  main_graph_node21(v769, v764, v770);	// L1416
  ap_int<8> v771[1][32][112][112];	// L1417
  #pragma HLS stream variable=v771 depth=10 type=fifo

  #pragma HLS bind_storage variable=v771 type=ram_t2p impl=bram

  main_graph_node20(v770, v771);	// L1418
  ap_int<8> v772[1][64][112][112];	// L1419
  #pragma HLS stream variable=v772 depth=10 type=fifo

  #pragma HLS bind_storage variable=v772 type=ram_t2p impl=bram

  main_graph_node19(v771, v763, v772);	// L1420
  ap_int<8> v773[1][64][112][112];	// L1421
  #pragma HLS stream variable=v773 depth=10 type=fifo

  #pragma HLS bind_storage variable=v773 type=ram_t2p impl=bram

  main_graph_node18(v772, v762, v773);	// L1422
  ap_int<8> v774[1][64][56][56];	// L1423
  #pragma HLS stream variable=v774 depth=10 type=fifo

  #pragma HLS bind_storage variable=v774 type=ram_t2p impl=bram

  main_graph_node17(v773, v774);	// L1424
  ap_int<8> v775[1][128][56][56];	// L1425
  #pragma HLS stream variable=v775 depth=10 type=fifo

  #pragma HLS bind_storage variable=v775 type=ram_t2p impl=bram

  main_graph_node16(v774, v761, v775);	// L1426
  ap_int<8> v776[1][128][56][56];	// L1427
  #pragma HLS stream variable=v776 depth=10 type=fifo

  #pragma HLS bind_storage variable=v776 type=ram_t2p impl=bram

  main_graph_node15(v760, v775, v776);	// L1428
  ap_int<8> v777[1][128][56][56];	// L1429
  #pragma HLS stream variable=v777 depth=10 type=fifo

  #pragma HLS bind_storage variable=v777 type=ram_t2p impl=bram

  main_graph_node14(v776, v759, v777);	// L1430
  ap_int<8> v778[1][128][28][28];	// L1431
  #pragma HLS stream variable=v778 depth=10 type=fifo

  #pragma HLS bind_storage variable=v778 type=ram_t2p impl=bram

  main_graph_node13(v777, v778);	// L1432
  ap_int<8> v779[1][256][28][28];	// L1433
  #pragma HLS stream variable=v779 depth=10 type=fifo

  #pragma HLS bind_storage variable=v779 type=ram_t2p impl=bram

  main_graph_node12(v758, v778, v779);	// L1434
  ap_int<8> v780[1][256][28][28];	// L1435
  #pragma HLS stream variable=v780 depth=10 type=fifo

  #pragma HLS bind_storage variable=v780 type=ram_t2p impl=bram

  main_graph_node11(v779, v757, v780);	// L1436
  ap_int<8> v781[1][256][28][28];	// L1437
  #pragma HLS stream variable=v781 depth=10 type=fifo

  #pragma HLS bind_storage variable=v781 type=ram_t2p impl=bram

  main_graph_node10(v780, v756, v781);	// L1438
  ap_int<8> v782[1][256][14][14];	// L1439
  #pragma HLS stream variable=v782 depth=10 type=fifo

  #pragma HLS bind_storage variable=v782 type=ram_t2p impl=bram

  main_graph_node9(v781, v782);	// L1440
  ap_int<8> v783[1][512][14][14];	// L1441
  #pragma HLS stream variable=v783 depth=10 type=fifo

  #pragma HLS bind_storage variable=v783 type=ram_t2p impl=bram

  main_graph_node8(v782, v755, v783);	// L1442
  ap_int<8> v784[1][512][14][14];	// L1443
  #pragma HLS stream variable=v784 depth=10 type=fifo

  #pragma HLS bind_storage variable=v784 type=ram_t2p impl=bram

  main_graph_node7(v754, v783, v784);	// L1444
  ap_int<8> v785[1][512][14][14];	// L1445
  #pragma HLS stream variable=v785 depth=10 type=fifo

  #pragma HLS bind_storage variable=v785 type=ram_t2p impl=bram

  main_graph_node6(v784, v753, v785);	// L1446
  ap_int<8> v786[1][512][7][7];	// L1447
  #pragma HLS stream variable=v786 depth=10 type=fifo

  #pragma HLS bind_storage variable=v786 type=ram_t2p impl=bram

  main_graph_node5(v785, v786);	// L1448
  ap_int<8> v787[1][2048][1][1];	// L1449
  #pragma HLS bind_storage variable=v787 type=ram_t2p impl=bram

  main_graph_node4(v752, v786, v787);	// L1450
  ap_int<8> v788[1][2048];	// L1451
  #pragma HLS bind_storage variable=v788 type=ram_t2p impl=bram

  main_graph_node3(v787, v766, v788);	// L1452
  ap_int<8> v789[1][2048];	// L1453
  #pragma HLS bind_storage variable=v789 type=ram_t2p impl=bram

  main_graph_node2(v788, v751, v789);	// L1454
  ap_int<8> v790[1][1000];	// L1455
  #pragma HLS bind_storage variable=v790 type=ram_t2p impl=bram

  main_graph_node1(v789, v767, v790);	// L1456
  main_graph_node0(v790, v750, v768);	// L1457
  return ;	// L1458
}

