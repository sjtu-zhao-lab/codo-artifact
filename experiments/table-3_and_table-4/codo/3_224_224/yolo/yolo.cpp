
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
  ap_int<8> v0[1][1470],
  ap_int<8> v1[1470],
  ap_int<8> v2[1][1470]
) {	// L13
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L14
    for (int v4 = 0; v4 < 1470; v4 += 1) {	// L15
      ap_int<8> v5 = v0[0][v4];	// L16
      ap_int<8> v6 = v1[v4];	// L17
      ap_int<8> v7 = v5 + v6;	// L18
      v2[v3][v4] = v7;	// L19
    }
  }
  return ;	// L22
}

void main_graph_node1(
  ap_int<8> v8[1][4096],
  ap_int<8> v9[4096][1470],
  ap_int<8> v10[1][1470]
) {	// L24
  #pragma HLS dataflow

  for (int v11 = 0; v11 < 1; v11 += 1) {	// L26
    for (int v12 = 0; v12 < 1470; v12 += 1) {	// L27
      v10[v11][v12] = (ap_int<8>)-67;	// L28
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L31
    for (int v14 = 0; v14 < 1470; v14 += 1) {	// L32
      for (int v15 = 0; v15 < 4096; v15 += 1) {	// L33
        ap_int<8> v16 = v8[v13][v15];	// L34
        ap_int<8> v17 = v9[v15][v14];	// L35
        ap_int<8> v18 = v10[v13][v14];	// L36
        ap_int<8> v19 = v16 * v17;	// L37
        ap_int<8> v20 = v18 + v19;	// L38
        v10[v13][v14] = v20;	// L39
      }
    }
  }
  return ;	// L43
}

void main_graph_node2(
  ap_int<8> v21[1][4096],
  ap_int<8> v22[4096],
  ap_int<8> v23[1][4096]
) {	// L45
  #pragma HLS dataflow

  for (int v24 = 0; v24 < 1; v24 += 1) {	// L47
    for (int v25 = 0; v25 < 4096; v25 += 1) {	// L48
      ap_int<8> v26 = v21[0][v25];	// L49
      ap_int<8> v27 = v22[v25];	// L50
      ap_int<8> v28 = v26 + v27;	// L51
      bool v29 = v28 > (ap_int<8>)-67;	// L52
      ap_int<8> v30 = v29 ? v28 : (ap_int<8>)-67;	// L53
      v23[v24][v25] = v30;	// L54
    }
  }
  return ;	// L57
}

void main_graph_node3(
  ap_int<8> v31[1][256][1][1],
  ap_int<8> v32[256][4096],
  ap_int<8> v33[1][4096]
) {	// L59
  #pragma HLS dataflow

  for (int v34 = 0; v34 < 1; v34 += 1) {	// L61
    for (int v35 = 0; v35 < 4096; v35 += 1) {	// L62
      v33[v34][v35] = (ap_int<8>)-67;	// L63
    }
  }
  for (int v36 = 0; v36 < 1; v36 += 1) {	// L66
    for (int v37 = 0; v37 < 4096; v37 += 1) {	// L67
      for (int v38 = 0; v38 < 256; v38 += 1) {	// L68
        ap_int<8> v39 = v31[v36][v38][0][0];	// L69
        ap_int<8> v40 = v32[v38][v37];	// L70
        ap_int<8> v41 = v33[v36][v37];	// L71
        ap_int<8> v42 = v39 * v40;	// L72
        ap_int<8> v43 = v41 + v42;	// L73
        v33[v36][v37] = v43;	// L74
      }
    }
  }
  return ;	// L78
}

void main_graph_node4(
  ap_int<8> v44[1][1024][20][6],
  ap_int<8> v45[256][1024][20][6],
  ap_int<8> v46[1][256][1][1]
) {	// L80
  #pragma HLS dataflow

  ap_int<8> v47[1][1024][20][6];	// L82
  #pragma HLS array_partition variable=v47 cyclic factor=20 dim=3
  #pragma HLS bind_storage variable=v47 type=ram_2p impl=bram

  ap_int<8> v48[1][1024][20][6];	// L83
  #pragma HLS array_partition variable=v48 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v48 cyclic factor=20 dim=3
  #pragma HLS array_partition variable=v48 cyclic factor=6 dim=4
  #pragma HLS bind_storage variable=v48 type=ram_2p impl=lutram

  for (int v49 = 0; v49 < 1; v49 += 1) {	// L84
    for (int v50 = 0; v50 < 20; v50 += 1) {	// L85
      for (int v51 = 0; v51 < 6; v51 += 1) {	// L86
        for (int v52 = 0; v52 < 1024; v52 += 1) {	// L87
          ap_int<8> v53 = v47[v49][v52][1][v51];	// L88
          v47[v49][v52][0][v51] = v53;	// L89
          ap_int<8> v54 = v47[v49][v52][2][v51];	// L90
          v47[v49][v52][1][v51] = v54;	// L91
          ap_int<8> v55 = v47[v49][v52][3][v51];	// L92
          v47[v49][v52][2][v51] = v55;	// L93
          ap_int<8> v56 = v47[v49][v52][4][v51];	// L94
          v47[v49][v52][3][v51] = v56;	// L95
          ap_int<8> v57 = v47[v49][v52][5][v51];	// L96
          v47[v49][v52][4][v51] = v57;	// L97
          ap_int<8> v58 = v47[v49][v52][6][v51];	// L98
          v47[v49][v52][5][v51] = v58;	// L99
          ap_int<8> v59 = v47[v49][v52][7][v51];	// L100
          v47[v49][v52][6][v51] = v59;	// L101
          ap_int<8> v60 = v47[v49][v52][8][v51];	// L102
          v47[v49][v52][7][v51] = v60;	// L103
          ap_int<8> v61 = v47[v49][v52][9][v51];	// L104
          v47[v49][v52][8][v51] = v61;	// L105
          ap_int<8> v62 = v47[v49][v52][10][v51];	// L106
          v47[v49][v52][9][v51] = v62;	// L107
          ap_int<8> v63 = v47[v49][v52][11][v51];	// L108
          v47[v49][v52][10][v51] = v63;	// L109
          ap_int<8> v64 = v47[v49][v52][12][v51];	// L110
          v47[v49][v52][11][v51] = v64;	// L111
          ap_int<8> v65 = v47[v49][v52][13][v51];	// L112
          v47[v49][v52][12][v51] = v65;	// L113
          ap_int<8> v66 = v47[v49][v52][14][v51];	// L114
          v47[v49][v52][13][v51] = v66;	// L115
          ap_int<8> v67 = v47[v49][v52][15][v51];	// L116
          v47[v49][v52][14][v51] = v67;	// L117
          ap_int<8> v68 = v47[v49][v52][16][v51];	// L118
          v47[v49][v52][15][v51] = v68;	// L119
          ap_int<8> v69 = v47[v49][v52][17][v51];	// L120
          v47[v49][v52][16][v51] = v69;	// L121
          ap_int<8> v70 = v47[v49][v52][18][v51];	// L122
          v47[v49][v52][17][v51] = v70;	// L123
          ap_int<8> v71 = v47[v49][v52][19][v51];	// L124
          v47[v49][v52][18][v51] = v71;	// L125
          ap_int<8> v72 = v44[v49][(v52 / 0)][0][0];	// L126
          v47[v49][v52][19][v51] = v72;	// L127
        }
        if ((v50 - 19) >= 0) {	// L129
          for (int v73 = 0; v73 < 1024; v73 += 1) {	// L130
            for (int v74 = 0; v74 < 20; v74 += 1) {	// L131
              ap_int<8> v75 = v48[v49][v73][v74][1];	// L132
              v48[v49][v73][v74][0] = v75;	// L133
              ap_int<8> v76 = v48[v49][v73][v74][2];	// L134
              v48[v49][v73][v74][1] = v76;	// L135
              ap_int<8> v77 = v48[v49][v73][v74][3];	// L136
              v48[v49][v73][v74][2] = v77;	// L137
              ap_int<8> v78 = v48[v49][v73][v74][4];	// L138
              v48[v49][v73][v74][3] = v78;	// L139
              ap_int<8> v79 = v48[v49][v73][v74][5];	// L140
              v48[v49][v73][v74][4] = v79;	// L141
              ap_int<8> v80 = v47[v49][v73][v74][v51];	// L142
              v48[v49][v73][v74][5] = v80;	// L143
            }
          }
          if ((v51 - 5) >= 0) {	// L146
            ap_int<8> v81[256];	// L147
            #pragma HLS bind_storage variable=v81 type=ram_2p impl=bram

            for (int v82 = 0; v82 < 256; v82 += 1) {	// L148
              v81[v82] = (ap_int<8>)0;	// L149
              for (int v83 = 0; v83 < 256; v83 += 1) {	// L150
                #pragma HLS pipeline II=1
                for (int v84 = 0; v84 < 4; v84 += 1) {	// L151
                  for (int v85 = 0; v85 < 20; v85 += 1) {	// L152
                    for (int v86 = 0; v86 < 6; v86 += 1) {	// L153
                      ap_int<8> v87 = v48[v49][(v84 + (v83 * 4))][v85][v86];	// L154
                      ap_int<8> v88 = v45[v82][(v84 + (v83 * 4))][v85][v86];	// L155
                      ap_int<8> v89 = v87 * v88;	// L156
                      ap_int<8> v90 = v81[v82];	// L157
                      ap_int<8> v91 = v90 + v89;	// L158
                      v81[v82] = v91;	// L159
                    }
                  }
                }
              }
              ap_int<8> v92 = v81[v82];	// L164
              v46[v49][v82][(v50 - 19)][(v51 - 19)] = v92;	// L165
            }
          }
        }
      }
    }
  }
  return ;	// L172
}

void main_graph_node5(
  ap_int<8> v93[1][1024][20][6],
  ap_int<8> v94[1024][1024][3][3],
  ap_int<8> v95[1][1024][20][6]
) {	// L174
  #pragma HLS dataflow

  ap_int<8> v96[1][1024][22][8];	// L177
  #pragma HLS stream variable=v96 depth=10 type=fifo

  #pragma HLS bind_storage variable=v96 type=ram_t2p impl=bram

  for (int v97 = 0; v97 < 1; v97 += 1) {	// L178
    for (int v98 = 0; v98 < 22; v98 += 1) {	// L179
      for (int v99 = 0; v99 < 8; v99 += 1) {	// L180
        for (int v100 = 0; v100 < 1024; v100 += 1) {	// L181
          ap_int<8> v101;	// L182
          v101 = (ap_int<8>)-67;	// L183
          if (((-v98) + 19) >= 0 && ((-v99) + 5) >= 0) {	// L184
            ap_int<8> v102 = v93[v97][v100][v98][v99];	// L185
            v101 = v102;	// L186
          }
          ap_int<8> v103 = v101;	// L188
          v96[v97][v100][v98][v99] = v103;	// L189
        }
      }
    }
  }
  ap_int<8> v104[1][1024][20][6];	// L194
  #pragma HLS stream variable=v104 depth=10 type=fifo

  #pragma HLS bind_storage variable=v104 type=ram_t2p impl=bram

  ap_int<8> v105[1][1024][3][8];	// L195
  #pragma HLS array_partition variable=v105 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v105 type=ram_2p impl=bram

  ap_int<8> v106[1][1024][3][3];	// L196
  #pragma HLS array_partition variable=v106 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v106 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v106 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v106 type=ram_2p impl=lutram

  for (int v107 = 0; v107 < 1; v107 += 1) {	// L197
    for (int v108 = 0; v108 < 22; v108 += 1) {	// L198
      for (int v109 = 0; v109 < 8; v109 += 1) {	// L199
        for (int v110 = 0; v110 < 1024; v110 += 1) {	// L200
          ap_int<8> v111 = v105[v107][v110][1][v109];	// L201
          v105[v107][v110][0][v109] = v111;	// L202
          ap_int<8> v112 = v105[v107][v110][2][v109];	// L203
          v105[v107][v110][1][v109] = v112;	// L204
          ap_int<8> v113 = v96[v107][v110][v108][v109];	// L205
          v105[v107][v110][2][v109] = v113;	// L206
        }
        if ((v108 - 2) >= 0) {	// L208
          for (int v114 = 0; v114 < 1024; v114 += 1) {	// L209
            for (int v115 = 0; v115 < 3; v115 += 1) {	// L210
              ap_int<8> v116 = v106[v107][v114][v115][1];	// L211
              v106[v107][v114][v115][0] = v116;	// L212
              ap_int<8> v117 = v106[v107][v114][v115][2];	// L213
              v106[v107][v114][v115][1] = v117;	// L214
              ap_int<8> v118 = v105[v107][v114][v115][v109];	// L215
              v106[v107][v114][v115][2] = v118;	// L216
            }
          }
          if ((v109 - 2) >= 0) {	// L219
            ap_int<8> v119[1024];	// L220
            #pragma HLS bind_storage variable=v119 type=ram_2p impl=bram

            for (int v120 = 0; v120 < 1024; v120 += 1) {	// L221
              v119[v120] = (ap_int<8>)0;	// L222
              for (int v121 = 0; v121 < 64; v121 += 1) {	// L223
                #pragma HLS pipeline II=1
                for (int v122 = 0; v122 < 16; v122 += 1) {	// L224
                  for (int v123 = 0; v123 < 3; v123 += 1) {	// L225
                    for (int v124 = 0; v124 < 3; v124 += 1) {	// L226
                      ap_int<8> v125 = v106[v107][(v122 + (v121 * 16))][v123][v124];	// L227
                      ap_int<8> v126 = v94[v120][(v122 + (v121 * 16))][v123][v124];	// L228
                      ap_int<8> v127 = v125 * v126;	// L229
                      ap_int<8> v128 = v119[v120];	// L230
                      ap_int<8> v129 = v128 + v127;	// L231
                      v119[v120] = v129;	// L232
                    }
                  }
                }
              }
              ap_int<8> v130 = v119[v120];	// L237
              v104[v107][v120][(v108 - 2)][(v109 - 2)] = v130;	// L238
            }
          }
        }
      }
    }
  }
  for (int v131 = 0; v131 < 1; v131 += 1) {	// L245
    for (int v132 = 0; v132 < 20; v132 += 1) {	// L246
      for (int v133 = 0; v133 < 6; v133 += 1) {	// L247
        for (int v134 = 0; v134 < 1024; v134 += 1) {	// L248
          ap_int<8> v135 = v104[0][v134][v132][v133];	// L249
          bool v136 = v135 > (ap_int<8>)-67;	// L250
          ap_int<8> v137 = v136 ? v135 : (ap_int<8>)-67;	// L251
          v95[v131][v134][v132][v133] = v137;	// L252
        }
      }
    }
  }
  return ;	// L257
}

void main_graph_node6(
  ap_int<8> v138[1][512][20][6],
  ap_int<8> v139[1024][512][3][3],
  ap_int<8> v140[1][1024][20][6]
) {	// L259
  #pragma HLS dataflow

  ap_int<8> v141[1][512][22][8];	// L262
  #pragma HLS stream variable=v141 depth=10 type=fifo

  #pragma HLS bind_storage variable=v141 type=ram_t2p impl=bram

  for (int v142 = 0; v142 < 1; v142 += 1) {	// L263
    for (int v143 = 0; v143 < 22; v143 += 1) {	// L264
      for (int v144 = 0; v144 < 8; v144 += 1) {	// L265
        for (int v145 = 0; v145 < 512; v145 += 1) {	// L266
          ap_int<8> v146;	// L267
          v146 = (ap_int<8>)-67;	// L268
          if (((-v143) + 19) >= 0 && ((-v144) + 5) >= 0) {	// L269
            ap_int<8> v147 = v138[v142][v145][v143][v144];	// L270
            v146 = v147;	// L271
          }
          ap_int<8> v148 = v146;	// L273
          v141[v142][v145][v143][v144] = v148;	// L274
        }
      }
    }
  }
  ap_int<8> v149[1][1024][20][6];	// L279
  #pragma HLS stream variable=v149 depth=10 type=fifo

  #pragma HLS bind_storage variable=v149 type=ram_t2p impl=bram

  ap_int<8> v150[1][512][3][8];	// L280
  #pragma HLS array_partition variable=v150 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v150 type=ram_2p impl=bram

  ap_int<8> v151[1][512][3][3];	// L281
  #pragma HLS array_partition variable=v151 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v151 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v151 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v151 type=ram_2p impl=lutram

  for (int v152 = 0; v152 < 1; v152 += 1) {	// L282
    for (int v153 = 0; v153 < 22; v153 += 1) {	// L283
      for (int v154 = 0; v154 < 8; v154 += 1) {	// L284
        for (int v155 = 0; v155 < 512; v155 += 1) {	// L285
          ap_int<8> v156 = v150[v152][v155][1][v154];	// L286
          v150[v152][v155][0][v154] = v156;	// L287
          ap_int<8> v157 = v150[v152][v155][2][v154];	// L288
          v150[v152][v155][1][v154] = v157;	// L289
          ap_int<8> v158 = v141[v152][v155][v153][v154];	// L290
          v150[v152][v155][2][v154] = v158;	// L291
        }
        if ((v153 - 2) >= 0) {	// L293
          for (int v159 = 0; v159 < 512; v159 += 1) {	// L294
            for (int v160 = 0; v160 < 3; v160 += 1) {	// L295
              ap_int<8> v161 = v151[v152][v159][v160][1];	// L296
              v151[v152][v159][v160][0] = v161;	// L297
              ap_int<8> v162 = v151[v152][v159][v160][2];	// L298
              v151[v152][v159][v160][1] = v162;	// L299
              ap_int<8> v163 = v150[v152][v159][v160][v154];	// L300
              v151[v152][v159][v160][2] = v163;	// L301
            }
          }
          if ((v154 - 2) >= 0) {	// L304
            ap_int<8> v164[1024];	// L305
            #pragma HLS bind_storage variable=v164 type=ram_2p impl=bram

            for (int v165 = 0; v165 < 1024; v165 += 1) {	// L306
              v164[v165] = (ap_int<8>)0;	// L307
              for (int v166 = 0; v166 < 64; v166 += 1) {	// L308
                #pragma HLS pipeline II=1
                for (int v167 = 0; v167 < 8; v167 += 1) {	// L309
                  for (int v168 = 0; v168 < 3; v168 += 1) {	// L310
                    for (int v169 = 0; v169 < 3; v169 += 1) {	// L311
                      ap_int<8> v170 = v151[v152][(v167 + (v166 * 8))][v168][v169];	// L312
                      ap_int<8> v171 = v139[v165][(v167 + (v166 * 8))][v168][v169];	// L313
                      ap_int<8> v172 = v170 * v171;	// L314
                      ap_int<8> v173 = v164[v165];	// L315
                      ap_int<8> v174 = v173 + v172;	// L316
                      v164[v165] = v174;	// L317
                    }
                  }
                }
              }
              ap_int<8> v175 = v164[v165];	// L322
              v149[v152][v165][(v153 - 2)][(v154 - 2)] = v175;	// L323
            }
          }
        }
      }
    }
  }
  for (int v176 = 0; v176 < 1; v176 += 1) {	// L330
    for (int v177 = 0; v177 < 20; v177 += 1) {	// L331
      for (int v178 = 0; v178 < 6; v178 += 1) {	// L332
        for (int v179 = 0; v179 < 1024; v179 += 1) {	// L333
          ap_int<8> v180 = v149[0][v179][v177][v178];	// L334
          bool v181 = v180 > (ap_int<8>)-67;	// L335
          ap_int<8> v182 = v181 ? v180 : (ap_int<8>)-67;	// L336
          v140[v176][v179][v177][v178] = v182;	// L337
        }
      }
    }
  }
  return ;	// L342
}

void main_graph_node7(
  ap_int<8> v183[512][512][3][3],
  ap_int<8> v184[1][512][20][6],
  ap_int<8> v185[1][512][20][6]
) {	// L344
  #pragma HLS dataflow

  ap_int<8> v186[1][512][22][8];	// L347
  #pragma HLS stream variable=v186 depth=10 type=fifo

  #pragma HLS bind_storage variable=v186 type=ram_t2p impl=bram

  for (int v187 = 0; v187 < 1; v187 += 1) {	// L348
    for (int v188 = 0; v188 < 22; v188 += 1) {	// L349
      for (int v189 = 0; v189 < 8; v189 += 1) {	// L350
        for (int v190 = 0; v190 < 512; v190 += 1) {	// L351
          ap_int<8> v191;	// L352
          v191 = (ap_int<8>)-67;	// L353
          if (((-v188) + 19) >= 0 && ((-v189) + 5) >= 0) {	// L354
            ap_int<8> v192 = v184[v187][v190][v188][v189];	// L355
            v191 = v192;	// L356
          }
          ap_int<8> v193 = v191;	// L358
          v186[v187][v190][v188][v189] = v193;	// L359
        }
      }
    }
  }
  ap_int<8> v194[1][512][20][6];	// L364
  #pragma HLS stream variable=v194 depth=10 type=fifo

  #pragma HLS bind_storage variable=v194 type=ram_t2p impl=bram

  ap_int<8> v195[1][512][3][8];	// L365
  #pragma HLS array_partition variable=v195 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v195 type=ram_2p impl=bram

  ap_int<8> v196[1][512][3][3];	// L366
  #pragma HLS array_partition variable=v196 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v196 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v196 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v196 type=ram_2p impl=lutram

  for (int v197 = 0; v197 < 1; v197 += 1) {	// L367
    for (int v198 = 0; v198 < 22; v198 += 1) {	// L368
      for (int v199 = 0; v199 < 8; v199 += 1) {	// L369
        for (int v200 = 0; v200 < 512; v200 += 1) {	// L370
          ap_int<8> v201 = v195[v197][v200][1][v199];	// L371
          v195[v197][v200][0][v199] = v201;	// L372
          ap_int<8> v202 = v195[v197][v200][2][v199];	// L373
          v195[v197][v200][1][v199] = v202;	// L374
          ap_int<8> v203 = v186[v197][v200][v198][v199];	// L375
          v195[v197][v200][2][v199] = v203;	// L376
        }
        if ((v198 - 2) >= 0) {	// L378
          for (int v204 = 0; v204 < 512; v204 += 1) {	// L379
            for (int v205 = 0; v205 < 3; v205 += 1) {	// L380
              ap_int<8> v206 = v196[v197][v204][v205][1];	// L381
              v196[v197][v204][v205][0] = v206;	// L382
              ap_int<8> v207 = v196[v197][v204][v205][2];	// L383
              v196[v197][v204][v205][1] = v207;	// L384
              ap_int<8> v208 = v195[v197][v204][v205][v199];	// L385
              v196[v197][v204][v205][2] = v208;	// L386
            }
          }
          if ((v199 - 2) >= 0) {	// L389
            ap_int<8> v209[512];	// L390
            #pragma HLS bind_storage variable=v209 type=ram_2p impl=bram

            for (int v210 = 0; v210 < 512; v210 += 1) {	// L391
              v209[v210] = (ap_int<8>)0;	// L392
              for (int v211 = 0; v211 < 128; v211 += 1) {	// L393
                #pragma HLS pipeline II=1
                for (int v212 = 0; v212 < 4; v212 += 1) {	// L394
                  for (int v213 = 0; v213 < 3; v213 += 1) {	// L395
                    for (int v214 = 0; v214 < 3; v214 += 1) {	// L396
                      ap_int<8> v215 = v196[v197][(v212 + (v211 * 4))][v213][v214];	// L397
                      ap_int<8> v216 = v183[v210][(v212 + (v211 * 4))][v213][v214];	// L398
                      ap_int<8> v217 = v215 * v216;	// L399
                      ap_int<8> v218 = v209[v210];	// L400
                      ap_int<8> v219 = v218 + v217;	// L401
                      v209[v210] = v219;	// L402
                    }
                  }
                }
              }
              ap_int<8> v220 = v209[v210];	// L407
              v194[v197][v210][(v198 - 2)][(v199 - 2)] = v220;	// L408
            }
          }
        }
      }
    }
  }
  for (int v221 = 0; v221 < 1; v221 += 1) {	// L415
    for (int v222 = 0; v222 < 20; v222 += 1) {	// L416
      for (int v223 = 0; v223 < 6; v223 += 1) {	// L417
        for (int v224 = 0; v224 < 512; v224 += 1) {	// L418
          ap_int<8> v225 = v194[0][v224][v222][v223];	// L419
          bool v226 = v225 > (ap_int<8>)-67;	// L420
          ap_int<8> v227 = v226 ? v225 : (ap_int<8>)-67;	// L421
          v185[v221][v224][v222][v223] = v227;	// L422
        }
      }
    }
  }
  return ;	// L427
}

void main_graph_node8(
  ap_int<8> v228[1][512][40][12],
  ap_int<8> v229[1][512][20][6]
) {	// L429
  #pragma HLS dataflow

  for (int v230 = 0; v230 < 1; v230 += 1) {	// L431
    for (int v231 = 0; v231 < 20; v231 += 1) {	// L432
      for (int v232 = 0; v232 < 6; v232 += 1) {	// L433
        for (int v233 = 0; v233 < 512; v233 += 1) {	// L434
          v229[v230][v233][v231][v232] = (ap_int<8>)-67;	// L435
        }
      }
    }
  }
  for (int v234 = 0; v234 < 1; v234 += 1) {	// L440
    for (int v235 = 0; v235 < 20; v235 += 1) {	// L441
      for (int v236 = 0; v236 < 2; v236 += 1) {	// L442
        for (int v237 = 0; v237 < 6; v237 += 1) {	// L443
          for (int v238 = 0; v238 < 2; v238 += 1) {	// L444
            for (int v239 = 0; v239 < 512; v239 += 1) {	// L445
              ap_int<8> v240 = v228[v234][v239][((v235 * 2) + v236)][((v237 * 2) + v238)];	// L446
              ap_int<8> v241 = v229[v234][v239][v235][v237];	// L447
              ap_int<8> v242 = max(v241, v240);	// L448
              v229[v234][v239][v235][v237] = v242;	// L449
            }
          }
        }
      }
    }
  }
  return ;	// L456
}

void main_graph_node9(
  ap_int<8> v243[512][256][3][3],
  ap_int<8> v244[1][256][40][12],
  ap_int<8> v245[1][512][40][12]
) {	// L458
  #pragma HLS dataflow

  ap_int<8> v246[1][256][42][14];	// L461
  #pragma HLS stream variable=v246 depth=10 type=fifo

  #pragma HLS bind_storage variable=v246 type=ram_t2p impl=bram

  for (int v247 = 0; v247 < 1; v247 += 1) {	// L462
    for (int v248 = 0; v248 < 42; v248 += 1) {	// L463
      for (int v249 = 0; v249 < 14; v249 += 1) {	// L464
        for (int v250 = 0; v250 < 256; v250 += 1) {	// L465
          ap_int<8> v251;	// L466
          v251 = (ap_int<8>)-67;	// L467
          if (((-v248) + 39) >= 0 && ((-v249) + 11) >= 0) {	// L468
            ap_int<8> v252 = v244[v247][v250][v248][v249];	// L469
            v251 = v252;	// L470
          }
          ap_int<8> v253 = v251;	// L472
          v246[v247][v250][v248][v249] = v253;	// L473
        }
      }
    }
  }
  ap_int<8> v254[1][512][40][12];	// L478
  #pragma HLS stream variable=v254 depth=10 type=fifo

  #pragma HLS bind_storage variable=v254 type=ram_t2p impl=bram

  ap_int<8> v255[1][256][3][14];	// L479
  #pragma HLS array_partition variable=v255 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v255 type=ram_2p impl=bram

  ap_int<8> v256[1][256][3][3];	// L480
  #pragma HLS array_partition variable=v256 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v256 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v256 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v256 type=ram_2p impl=lutram

  for (int v257 = 0; v257 < 1; v257 += 1) {	// L481
    for (int v258 = 0; v258 < 42; v258 += 1) {	// L482
      for (int v259 = 0; v259 < 14; v259 += 1) {	// L483
        for (int v260 = 0; v260 < 256; v260 += 1) {	// L484
          ap_int<8> v261 = v255[v257][v260][1][v259];	// L485
          v255[v257][v260][0][v259] = v261;	// L486
          ap_int<8> v262 = v255[v257][v260][2][v259];	// L487
          v255[v257][v260][1][v259] = v262;	// L488
          ap_int<8> v263 = v246[v257][v260][v258][v259];	// L489
          v255[v257][v260][2][v259] = v263;	// L490
        }
        if ((v258 - 2) >= 0) {	// L492
          for (int v264 = 0; v264 < 256; v264 += 1) {	// L493
            for (int v265 = 0; v265 < 3; v265 += 1) {	// L494
              ap_int<8> v266 = v256[v257][v264][v265][1];	// L495
              v256[v257][v264][v265][0] = v266;	// L496
              ap_int<8> v267 = v256[v257][v264][v265][2];	// L497
              v256[v257][v264][v265][1] = v267;	// L498
              ap_int<8> v268 = v255[v257][v264][v265][v259];	// L499
              v256[v257][v264][v265][2] = v268;	// L500
            }
          }
          if ((v259 - 2) >= 0) {	// L503
            ap_int<8> v269[512];	// L504
            #pragma HLS bind_storage variable=v269 type=ram_2p impl=bram

            for (int v270 = 0; v270 < 512; v270 += 1) {	// L505
              v269[v270] = (ap_int<8>)0;	// L506
              for (int v271 = 0; v271 < 32; v271 += 1) {	// L507
                #pragma HLS pipeline II=1
                for (int v272 = 0; v272 < 8; v272 += 1) {	// L508
                  for (int v273 = 0; v273 < 3; v273 += 1) {	// L509
                    for (int v274 = 0; v274 < 3; v274 += 1) {	// L510
                      ap_int<8> v275 = v256[v257][(v272 + (v271 * 8))][v273][v274];	// L511
                      ap_int<8> v276 = v243[v270][(v272 + (v271 * 8))][v273][v274];	// L512
                      ap_int<8> v277 = v275 * v276;	// L513
                      ap_int<8> v278 = v269[v270];	// L514
                      ap_int<8> v279 = v278 + v277;	// L515
                      v269[v270] = v279;	// L516
                    }
                  }
                }
              }
              ap_int<8> v280 = v269[v270];	// L521
              v254[v257][v270][(v258 - 2)][(v259 - 2)] = v280;	// L522
            }
          }
        }
      }
    }
  }
  for (int v281 = 0; v281 < 1; v281 += 1) {	// L529
    for (int v282 = 0; v282 < 40; v282 += 1) {	// L530
      for (int v283 = 0; v283 < 12; v283 += 1) {	// L531
        for (int v284 = 0; v284 < 512; v284 += 1) {	// L532
          ap_int<8> v285 = v254[0][v284][v282][v283];	// L533
          bool v286 = v285 > (ap_int<8>)-67;	// L534
          ap_int<8> v287 = v286 ? v285 : (ap_int<8>)-67;	// L535
          v245[v281][v284][v282][v283] = v287;	// L536
        }
      }
    }
  }
  return ;	// L541
}

void main_graph_node10(
  ap_int<8> v288[1][256][80][24],
  ap_int<8> v289[1][256][40][12]
) {	// L543
  #pragma HLS dataflow

  for (int v290 = 0; v290 < 1; v290 += 1) {	// L545
    for (int v291 = 0; v291 < 40; v291 += 1) {	// L546
      for (int v292 = 0; v292 < 12; v292 += 1) {	// L547
        for (int v293 = 0; v293 < 256; v293 += 1) {	// L548
          v289[v290][v293][v291][v292] = (ap_int<8>)-67;	// L549
        }
      }
    }
  }
  for (int v294 = 0; v294 < 1; v294 += 1) {	// L554
    for (int v295 = 0; v295 < 40; v295 += 1) {	// L555
      for (int v296 = 0; v296 < 2; v296 += 1) {	// L556
        for (int v297 = 0; v297 < 12; v297 += 1) {	// L557
          for (int v298 = 0; v298 < 2; v298 += 1) {	// L558
            for (int v299 = 0; v299 < 256; v299 += 1) {	// L559
              ap_int<8> v300 = v288[v294][v299][((v295 * 2) + v296)][((v297 * 2) + v298)];	// L560
              ap_int<8> v301 = v289[v294][v299][v295][v297];	// L561
              ap_int<8> v302 = max(v301, v300);	// L562
              v289[v294][v299][v295][v297] = v302;	// L563
            }
          }
        }
      }
    }
  }
  return ;	// L570
}

void main_graph_node11(
  ap_int<8> v303[1][128][80][24],
  ap_int<8> v304[256][128][3][3],
  ap_int<8> v305[1][256][80][24]
) {	// L572
  #pragma HLS dataflow

  ap_int<8> v306[1][128][82][26];	// L575
  #pragma HLS stream variable=v306 depth=10 type=fifo

  #pragma HLS bind_storage variable=v306 type=ram_t2p impl=bram

  for (int v307 = 0; v307 < 1; v307 += 1) {	// L576
    for (int v308 = 0; v308 < 82; v308 += 1) {	// L577
      for (int v309 = 0; v309 < 26; v309 += 1) {	// L578
        for (int v310 = 0; v310 < 128; v310 += 1) {	// L579
          ap_int<8> v311;	// L580
          v311 = (ap_int<8>)-67;	// L581
          if (((-v308) + 79) >= 0 && ((-v309) + 23) >= 0) {	// L582
            ap_int<8> v312 = v303[v307][v310][v308][v309];	// L583
            v311 = v312;	// L584
          }
          ap_int<8> v313 = v311;	// L586
          v306[v307][v310][v308][v309] = v313;	// L587
        }
      }
    }
  }
  ap_int<8> v314[1][256][80][24];	// L592
  #pragma HLS stream variable=v314 depth=10 type=fifo

  #pragma HLS bind_storage variable=v314 type=ram_t2p impl=bram

  ap_int<8> v315[1][128][3][26];	// L593
  #pragma HLS array_partition variable=v315 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v315 type=ram_2p impl=bram

  ap_int<8> v316[1][128][3][3];	// L594
  #pragma HLS array_partition variable=v316 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v316 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v316 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v316 type=ram_2p impl=lutram

  for (int v317 = 0; v317 < 1; v317 += 1) {	// L595
    for (int v318 = 0; v318 < 82; v318 += 1) {	// L596
      for (int v319 = 0; v319 < 26; v319 += 1) {	// L597
        for (int v320 = 0; v320 < 128; v320 += 1) {	// L598
          ap_int<8> v321 = v315[v317][v320][1][v319];	// L599
          v315[v317][v320][0][v319] = v321;	// L600
          ap_int<8> v322 = v315[v317][v320][2][v319];	// L601
          v315[v317][v320][1][v319] = v322;	// L602
          ap_int<8> v323 = v306[v317][v320][v318][v319];	// L603
          v315[v317][v320][2][v319] = v323;	// L604
        }
        if ((v318 - 2) >= 0) {	// L606
          for (int v324 = 0; v324 < 128; v324 += 1) {	// L607
            for (int v325 = 0; v325 < 3; v325 += 1) {	// L608
              ap_int<8> v326 = v316[v317][v324][v325][1];	// L609
              v316[v317][v324][v325][0] = v326;	// L610
              ap_int<8> v327 = v316[v317][v324][v325][2];	// L611
              v316[v317][v324][v325][1] = v327;	// L612
              ap_int<8> v328 = v315[v317][v324][v325][v319];	// L613
              v316[v317][v324][v325][2] = v328;	// L614
            }
          }
          if ((v319 - 2) >= 0) {	// L617
            ap_int<8> v329[256];	// L618
            #pragma HLS bind_storage variable=v329 type=ram_2p impl=bram

            for (int v330 = 0; v330 < 256; v330 += 1) {	// L619
              v329[v330] = (ap_int<8>)0;	// L620
              for (int v331 = 0; v331 < 16; v331 += 1) {	// L621
                #pragma HLS pipeline II=1
                for (int v332 = 0; v332 < 8; v332 += 1) {	// L622
                  for (int v333 = 0; v333 < 3; v333 += 1) {	// L623
                    for (int v334 = 0; v334 < 3; v334 += 1) {	// L624
                      ap_int<8> v335 = v316[v317][(v332 + (v331 * 8))][v333][v334];	// L625
                      ap_int<8> v336 = v304[v330][(v332 + (v331 * 8))][v333][v334];	// L626
                      ap_int<8> v337 = v335 * v336;	// L627
                      ap_int<8> v338 = v329[v330];	// L628
                      ap_int<8> v339 = v338 + v337;	// L629
                      v329[v330] = v339;	// L630
                    }
                  }
                }
              }
              ap_int<8> v340 = v329[v330];	// L635
              v314[v317][v330][(v318 - 2)][(v319 - 2)] = v340;	// L636
            }
          }
        }
      }
    }
  }
  for (int v341 = 0; v341 < 1; v341 += 1) {	// L643
    for (int v342 = 0; v342 < 80; v342 += 1) {	// L644
      for (int v343 = 0; v343 < 24; v343 += 1) {	// L645
        for (int v344 = 0; v344 < 256; v344 += 1) {	// L646
          ap_int<8> v345 = v314[0][v344][v342][v343];	// L647
          bool v346 = v345 > (ap_int<8>)-67;	// L648
          ap_int<8> v347 = v346 ? v345 : (ap_int<8>)-67;	// L649
          v305[v341][v344][v342][v343] = v347;	// L650
        }
      }
    }
  }
  return ;	// L655
}

void main_graph_node12(
  ap_int<8> v348[1][128][160][48],
  ap_int<8> v349[1][128][80][24]
) {	// L657
  #pragma HLS dataflow

  for (int v350 = 0; v350 < 1; v350 += 1) {	// L659
    for (int v351 = 0; v351 < 80; v351 += 1) {	// L660
      for (int v352 = 0; v352 < 24; v352 += 1) {	// L661
        for (int v353 = 0; v353 < 128; v353 += 1) {	// L662
          v349[v350][v353][v351][v352] = (ap_int<8>)-67;	// L663
        }
      }
    }
  }
  for (int v354 = 0; v354 < 1; v354 += 1) {	// L668
    for (int v355 = 0; v355 < 80; v355 += 1) {	// L669
      for (int v356 = 0; v356 < 2; v356 += 1) {	// L670
        for (int v357 = 0; v357 < 24; v357 += 1) {	// L671
          for (int v358 = 0; v358 < 2; v358 += 1) {	// L672
            for (int v359 = 0; v359 < 128; v359 += 1) {	// L673
              ap_int<8> v360 = v348[v354][v359][((v355 * 2) + v356)][((v357 * 2) + v358)];	// L674
              ap_int<8> v361 = v349[v354][v359][v355][v357];	// L675
              ap_int<8> v362 = max(v361, v360);	// L676
              v349[v354][v359][v355][v357] = v362;	// L677
            }
          }
        }
      }
    }
  }
  return ;	// L684
}

void main_graph_node13(
  ap_int<8> v363[128][64][3][3],
  ap_int<8> v364[1][64][160][48],
  ap_int<8> v365[1][128][160][48]
) {	// L686
  #pragma HLS dataflow

  ap_int<8> v366[1][64][162][50];	// L689
  #pragma HLS stream variable=v366 depth=10 type=fifo

  #pragma HLS bind_storage variable=v366 type=ram_t2p impl=bram

  for (int v367 = 0; v367 < 1; v367 += 1) {	// L690
    for (int v368 = 0; v368 < 162; v368 += 1) {	// L691
      for (int v369 = 0; v369 < 50; v369 += 1) {	// L692
        for (int v370 = 0; v370 < 64; v370 += 1) {	// L693
          ap_int<8> v371;	// L694
          v371 = (ap_int<8>)-67;	// L695
          if (((-v368) + 159) >= 0 && ((-v369) + 47) >= 0) {	// L696
            ap_int<8> v372 = v364[v367][v370][v368][v369];	// L697
            v371 = v372;	// L698
          }
          ap_int<8> v373 = v371;	// L700
          v366[v367][v370][v368][v369] = v373;	// L701
        }
      }
    }
  }
  ap_int<8> v374[1][128][160][48];	// L706
  #pragma HLS stream variable=v374 depth=10 type=fifo

  #pragma HLS bind_storage variable=v374 type=ram_t2p impl=bram

  ap_int<8> v375[1][64][3][50];	// L707
  #pragma HLS array_partition variable=v375 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v375 type=ram_2p impl=bram

  ap_int<8> v376[1][64][3][3];	// L708
  #pragma HLS array_partition variable=v376 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v376 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v376 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v376 type=ram_2p impl=lutram

  for (int v377 = 0; v377 < 1; v377 += 1) {	// L709
    for (int v378 = 0; v378 < 162; v378 += 1) {	// L710
      for (int v379 = 0; v379 < 50; v379 += 1) {	// L711
        for (int v380 = 0; v380 < 64; v380 += 1) {	// L712
          ap_int<8> v381 = v375[v377][v380][1][v379];	// L713
          v375[v377][v380][0][v379] = v381;	// L714
          ap_int<8> v382 = v375[v377][v380][2][v379];	// L715
          v375[v377][v380][1][v379] = v382;	// L716
          ap_int<8> v383 = v366[v377][v380][v378][v379];	// L717
          v375[v377][v380][2][v379] = v383;	// L718
        }
        if ((v378 - 2) >= 0) {	// L720
          for (int v384 = 0; v384 < 64; v384 += 1) {	// L721
            for (int v385 = 0; v385 < 3; v385 += 1) {	// L722
              ap_int<8> v386 = v376[v377][v384][v385][1];	// L723
              v376[v377][v384][v385][0] = v386;	// L724
              ap_int<8> v387 = v376[v377][v384][v385][2];	// L725
              v376[v377][v384][v385][1] = v387;	// L726
              ap_int<8> v388 = v375[v377][v384][v385][v379];	// L727
              v376[v377][v384][v385][2] = v388;	// L728
            }
          }
          if ((v379 - 2) >= 0) {	// L731
            ap_int<8> v389[128];	// L732
            #pragma HLS bind_storage variable=v389 type=ram_2p impl=bram

            for (int v390 = 0; v390 < 128; v390 += 1) {	// L733
              v389[v390] = (ap_int<8>)0;	// L734
              for (int v391 = 0; v391 < 8; v391 += 1) {	// L735
                #pragma HLS pipeline II=1
                for (int v392 = 0; v392 < 8; v392 += 1) {	// L736
                  for (int v393 = 0; v393 < 3; v393 += 1) {	// L737
                    for (int v394 = 0; v394 < 3; v394 += 1) {	// L738
                      ap_int<8> v395 = v376[v377][(v392 + (v391 * 8))][v393][v394];	// L739
                      ap_int<8> v396 = v363[v390][(v392 + (v391 * 8))][v393][v394];	// L740
                      ap_int<8> v397 = v395 * v396;	// L741
                      ap_int<8> v398 = v389[v390];	// L742
                      ap_int<8> v399 = v398 + v397;	// L743
                      v389[v390] = v399;	// L744
                    }
                  }
                }
              }
              ap_int<8> v400 = v389[v390];	// L749
              v374[v377][v390][(v378 - 2)][(v379 - 2)] = v400;	// L750
            }
          }
        }
      }
    }
  }
  for (int v401 = 0; v401 < 1; v401 += 1) {	// L757
    for (int v402 = 0; v402 < 160; v402 += 1) {	// L758
      for (int v403 = 0; v403 < 48; v403 += 1) {	// L759
        for (int v404 = 0; v404 < 128; v404 += 1) {	// L760
          ap_int<8> v405 = v374[0][v404][v402][v403];	// L761
          bool v406 = v405 > (ap_int<8>)-67;	// L762
          ap_int<8> v407 = v406 ? v405 : (ap_int<8>)-67;	// L763
          v365[v401][v404][v402][v403] = v407;	// L764
        }
      }
    }
  }
  return ;	// L769
}

void main_graph_node14(
  ap_int<8> v408[1][64][320][96],
  ap_int<8> v409[1][64][160][48]
) {	// L771
  #pragma HLS dataflow

  for (int v410 = 0; v410 < 1; v410 += 1) {	// L773
    for (int v411 = 0; v411 < 160; v411 += 1) {	// L774
      for (int v412 = 0; v412 < 48; v412 += 1) {	// L775
        for (int v413 = 0; v413 < 64; v413 += 1) {	// L776
          v409[v410][v413][v411][v412] = (ap_int<8>)-67;	// L777
        }
      }
    }
  }
  for (int v414 = 0; v414 < 1; v414 += 1) {	// L782
    for (int v415 = 0; v415 < 160; v415 += 1) {	// L783
      for (int v416 = 0; v416 < 2; v416 += 1) {	// L784
        for (int v417 = 0; v417 < 48; v417 += 1) {	// L785
          for (int v418 = 0; v418 < 2; v418 += 1) {	// L786
            for (int v419 = 0; v419 < 64; v419 += 1) {	// L787
              ap_int<8> v420 = v408[v414][v419][((v415 * 2) + v416)][((v417 * 2) + v418)];	// L788
              ap_int<8> v421 = v409[v414][v419][v415][v417];	// L789
              ap_int<8> v422 = max(v421, v420);	// L790
              v409[v414][v419][v415][v417] = v422;	// L791
            }
          }
        }
      }
    }
  }
  return ;	// L798
}

void main_graph_node15(
  ap_int<8> v423[1][32][320][96],
  ap_int<8> v424[64][32][3][3],
  ap_int<8> v425[1][64][320][96]
) {	// L800
  #pragma HLS dataflow

  ap_int<8> v426[1][32][322][98];	// L803
  #pragma HLS stream variable=v426 depth=10 type=fifo

  #pragma HLS bind_storage variable=v426 type=ram_t2p impl=bram

  for (int v427 = 0; v427 < 1; v427 += 1) {	// L804
    for (int v428 = 0; v428 < 322; v428 += 1) {	// L805
      for (int v429 = 0; v429 < 98; v429 += 1) {	// L806
        for (int v430 = 0; v430 < 32; v430 += 1) {	// L807
          ap_int<8> v431;	// L808
          v431 = (ap_int<8>)-67;	// L809
          if (((-v428) + 319) >= 0 && ((-v429) + 95) >= 0) {	// L810
            ap_int<8> v432 = v423[v427][v430][v428][v429];	// L811
            v431 = v432;	// L812
          }
          ap_int<8> v433 = v431;	// L814
          v426[v427][v430][v428][v429] = v433;	// L815
        }
      }
    }
  }
  ap_int<8> v434[1][64][320][96];	// L820
  #pragma HLS stream variable=v434 depth=10 type=fifo

  #pragma HLS bind_storage variable=v434 type=ram_t2p impl=bram

  ap_int<8> v435[1][32][3][98];	// L821
  #pragma HLS array_partition variable=v435 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v435 type=ram_2p impl=bram

  ap_int<8> v436[1][32][3][3];	// L822
  #pragma HLS array_partition variable=v436 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v436 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v436 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v436 type=ram_2p impl=lutram

  for (int v437 = 0; v437 < 1; v437 += 1) {	// L823
    for (int v438 = 0; v438 < 322; v438 += 1) {	// L824
      for (int v439 = 0; v439 < 98; v439 += 1) {	// L825
        for (int v440 = 0; v440 < 32; v440 += 1) {	// L826
          ap_int<8> v441 = v435[v437][v440][1][v439];	// L827
          v435[v437][v440][0][v439] = v441;	// L828
          ap_int<8> v442 = v435[v437][v440][2][v439];	// L829
          v435[v437][v440][1][v439] = v442;	// L830
          ap_int<8> v443 = v426[v437][v440][v438][v439];	// L831
          v435[v437][v440][2][v439] = v443;	// L832
        }
        if ((v438 - 2) >= 0) {	// L834
          for (int v444 = 0; v444 < 32; v444 += 1) {	// L835
            for (int v445 = 0; v445 < 3; v445 += 1) {	// L836
              ap_int<8> v446 = v436[v437][v444][v445][1];	// L837
              v436[v437][v444][v445][0] = v446;	// L838
              ap_int<8> v447 = v436[v437][v444][v445][2];	// L839
              v436[v437][v444][v445][1] = v447;	// L840
              ap_int<8> v448 = v435[v437][v444][v445][v439];	// L841
              v436[v437][v444][v445][2] = v448;	// L842
            }
          }
          if ((v439 - 2) >= 0) {	// L845
            ap_int<8> v449[64];	// L846
            #pragma HLS bind_storage variable=v449 type=ram_2p impl=bram

            for (int v450 = 0; v450 < 64; v450 += 1) {	// L847
              v449[v450] = (ap_int<8>)0;	// L848
              for (int v451 = 0; v451 < 4; v451 += 1) {	// L849
                #pragma HLS pipeline II=1
                for (int v452 = 0; v452 < 8; v452 += 1) {	// L850
                  for (int v453 = 0; v453 < 3; v453 += 1) {	// L851
                    for (int v454 = 0; v454 < 3; v454 += 1) {	// L852
                      ap_int<8> v455 = v436[v437][(v452 + (v451 * 8))][v453][v454];	// L853
                      ap_int<8> v456 = v424[v450][(v452 + (v451 * 8))][v453][v454];	// L854
                      ap_int<8> v457 = v455 * v456;	// L855
                      ap_int<8> v458 = v449[v450];	// L856
                      ap_int<8> v459 = v458 + v457;	// L857
                      v449[v450] = v459;	// L858
                    }
                  }
                }
              }
              ap_int<8> v460 = v449[v450];	// L863
              v434[v437][v450][(v438 - 2)][(v439 - 2)] = v460;	// L864
            }
          }
        }
      }
    }
  }
  for (int v461 = 0; v461 < 1; v461 += 1) {	// L871
    for (int v462 = 0; v462 < 320; v462 += 1) {	// L872
      for (int v463 = 0; v463 < 96; v463 += 1) {	// L873
        for (int v464 = 0; v464 < 64; v464 += 1) {	// L874
          ap_int<8> v465 = v434[0][v464][v462][v463];	// L875
          bool v466 = v465 > (ap_int<8>)-67;	// L876
          ap_int<8> v467 = v466 ? v465 : (ap_int<8>)-67;	// L877
          v425[v461][v464][v462][v463] = v467;	// L878
        }
      }
    }
  }
  return ;	// L883
}

void main_graph_node16(
  ap_int<8> v468[1][32][640][192],
  ap_int<8> v469[1][32][320][96]
) {	// L885
  #pragma HLS dataflow

  for (int v470 = 0; v470 < 1; v470 += 1) {	// L887
    for (int v471 = 0; v471 < 320; v471 += 1) {	// L888
      for (int v472 = 0; v472 < 96; v472 += 1) {	// L889
        for (int v473 = 0; v473 < 32; v473 += 1) {	// L890
          v469[v470][v473][v471][v472] = (ap_int<8>)-67;	// L891
        }
      }
    }
  }
  for (int v474 = 0; v474 < 1; v474 += 1) {	// L896
    for (int v475 = 0; v475 < 320; v475 += 1) {	// L897
      for (int v476 = 0; v476 < 2; v476 += 1) {	// L898
        for (int v477 = 0; v477 < 96; v477 += 1) {	// L899
          for (int v478 = 0; v478 < 2; v478 += 1) {	// L900
            for (int v479 = 0; v479 < 8; v479 += 1) {	// L901
              #pragma HLS pipeline II=1
              for (int v480 = 0; v480 < 4; v480 += 1) {	// L902
                ap_int<8> v481 = v468[v474][(v480 + (v479 * 4))][((v475 * 2) + v476)][((v477 * 2) + v478)];	// L903
                ap_int<8> v482 = v469[v474][(v480 + (v479 * 4))][v475][v477];	// L904
                ap_int<8> v483 = max(v482, v481);	// L905
                v469[v474][(v480 + (v479 * 4))][v475][v477] = v483;	// L906
              }
            }
          }
        }
      }
    }
  }
  return ;	// L914
}

void main_graph_node17(
  ap_int<8> v484[1][16][640][192],
  ap_int<8> v485[32][16][3][3],
  ap_int<8> v486[1][32][640][192]
) {	// L916
  #pragma HLS dataflow

  ap_int<8> v487[1][16][642][194];	// L919
  #pragma HLS stream variable=v487 depth=10 type=fifo

  #pragma HLS bind_storage variable=v487 type=ram_t2p impl=bram

  for (int v488 = 0; v488 < 1; v488 += 1) {	// L920
    for (int v489 = 0; v489 < 642; v489 += 1) {	// L921
      for (int v490 = 0; v490 < 194; v490 += 1) {	// L922
        for (int v491 = 0; v491 < 16; v491 += 1) {	// L923
          ap_int<8> v492;	// L924
          v492 = (ap_int<8>)-67;	// L925
          if (((-v489) + 639) >= 0 && ((-v490) + 191) >= 0) {	// L926
            ap_int<8> v493 = v484[v488][v491][v489][v490];	// L927
            v492 = v493;	// L928
          }
          ap_int<8> v494 = v492;	// L930
          v487[v488][v491][v489][v490] = v494;	// L931
        }
      }
    }
  }
  ap_int<8> v495[1][32][640][192];	// L936
  #pragma HLS stream variable=v495 depth=10 type=fifo

  #pragma HLS array_partition variable=v495 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v495 type=ram_t2p impl=bram

  ap_int<8> v496[1][16][3][194];	// L937
  #pragma HLS array_partition variable=v496 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v496 type=ram_2p impl=bram

  ap_int<8> v497[1][16][3][3];	// L938
  #pragma HLS array_partition variable=v497 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v497 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v497 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v497 type=ram_2p impl=lutram

  for (int v498 = 0; v498 < 1; v498 += 1) {	// L939
    for (int v499 = 0; v499 < 642; v499 += 1) {	// L940
      for (int v500 = 0; v500 < 194; v500 += 1) {	// L941
        for (int v501 = 0; v501 < 16; v501 += 1) {	// L942
          ap_int<8> v502 = v496[v498][v501][1][v500];	// L943
          v496[v498][v501][0][v500] = v502;	// L944
          ap_int<8> v503 = v496[v498][v501][2][v500];	// L945
          v496[v498][v501][1][v500] = v503;	// L946
          ap_int<8> v504 = v487[v498][v501][v499][v500];	// L947
          v496[v498][v501][2][v500] = v504;	// L948
        }
        if ((v499 - 2) >= 0) {	// L950
          for (int v505 = 0; v505 < 16; v505 += 1) {	// L951
            for (int v506 = 0; v506 < 3; v506 += 1) {	// L952
              ap_int<8> v507 = v497[v498][v505][v506][1];	// L953
              v497[v498][v505][v506][0] = v507;	// L954
              ap_int<8> v508 = v497[v498][v505][v506][2];	// L955
              v497[v498][v505][v506][1] = v508;	// L956
              ap_int<8> v509 = v496[v498][v505][v506][v500];	// L957
              v497[v498][v505][v506][2] = v509;	// L958
            }
          }
          if ((v500 - 2) >= 0) {	// L961
            ap_int<8> v510[32];	// L962
            #pragma HLS array_partition variable=v510 cyclic factor=4 dim=1
            #pragma HLS bind_storage variable=v510 type=ram_2p impl=lutram

            for (int v511 = 0; v511 < 8; v511 += 1) {	// L963
              #pragma HLS pipeline II=1
              for (int v512 = 0; v512 < 4; v512 += 1) {	// L964
                v510[(v512 + (v511 * 4))] = (ap_int<8>)0;	// L965
                for (int v513 = 0; v513 < 16; v513 += 1) {	// L966
                  for (int v514 = 0; v514 < 3; v514 += 1) {	// L967
                    for (int v515 = 0; v515 < 3; v515 += 1) {	// L968
                      ap_int<8> v516 = v497[v498][v513][v514][v515];	// L969
                      ap_int<8> v517 = v485[(v512 + (v511 * 4))][v513][v514][v515];	// L970
                      ap_int<8> v518 = v516 * v517;	// L971
                      ap_int<8> v519 = v510[(v512 + (v511 * 4))];	// L972
                      ap_int<8> v520 = v519 + v518;	// L973
                      v510[(v512 + (v511 * 4))] = v520;	// L974
                    }
                  }
                }
                ap_int<8> v521 = v510[(v512 + (v511 * 4))];	// L978
                v495[v498][(v512 + (v511 * 4))][(v499 - 2)][(v500 - 2)] = v521;	// L979
              }
            }
          }
        }
      }
    }
  }
  for (int v522 = 0; v522 < 1; v522 += 1) {	// L987
    for (int v523 = 0; v523 < 640; v523 += 1) {	// L988
      for (int v524 = 0; v524 < 192; v524 += 1) {	// L989
        for (int v525 = 0; v525 < 8; v525 += 1) {	// L990
          #pragma HLS pipeline II=1
          for (int v526 = 0; v526 < 4; v526 += 1) {	// L991
            ap_int<8> v527 = v495[0][(v526 + (v525 * 4))][v523][v524];	// L992
            bool v528 = v527 > (ap_int<8>)-67;	// L993
            ap_int<8> v529 = v528 ? v527 : (ap_int<8>)-67;	// L994
            v486[v522][(v526 + (v525 * 4))][v523][v524] = v529;	// L995
          }
        }
      }
    }
  }
  return ;	// L1001
}

void main_graph_node18(
  ap_int<8> v530[1][16][1280][384],
  ap_int<8> v531[1][16][640][192]
) {	// L1003
  #pragma HLS dataflow

  for (int v532 = 0; v532 < 1; v532 += 1) {	// L1005
    for (int v533 = 0; v533 < 640; v533 += 1) {	// L1006
      for (int v534 = 0; v534 < 192; v534 += 1) {	// L1007
        for (int v535 = 0; v535 < 16; v535 += 1) {	// L1008
          v531[v532][v535][v533][v534] = (ap_int<8>)-67;	// L1009
        }
      }
    }
  }
  for (int v536 = 0; v536 < 1; v536 += 1) {	// L1014
    for (int v537 = 0; v537 < 640; v537 += 1) {	// L1015
      for (int v538 = 0; v538 < 2; v538 += 1) {	// L1016
        for (int v539 = 0; v539 < 192; v539 += 1) {	// L1017
          for (int v540 = 0; v540 < 2; v540 += 1) {	// L1018
            for (int v541 = 0; v541 < 1; v541 += 1) {	// L1019
              #pragma HLS pipeline II=1
              for (int v542 = 0; v542 < 16; v542 += 1) {	// L1020
                ap_int<8> v543 = v530[v536][(v542 + (v541 * 32))][((v537 * 2) + v538)][((v539 * 2) + v540)];	// L1021
                ap_int<8> v544 = v531[v536][(v542 + (v541 * 32))][v537][v539];	// L1022
                ap_int<8> v545 = max(v544, v543);	// L1023
                v531[v536][(v542 + (v541 * 32))][v537][v539] = v545;	// L1024
              }
            }
          }
        }
      }
    }
  }
  return ;	// L1032
}

void main_graph_node19(
  ap_int<8> v546[1][3][1280][384],
  ap_int<8> v547[16][3][3][3],
  ap_int<8> v548[1][16][1280][384]
) {	// L1034
  #pragma HLS dataflow

  ap_int<8> v549[1][3][1282][386];	// L1037
  #pragma HLS stream variable=v549 depth=10 type=fifo

  #pragma HLS bind_storage variable=v549 type=ram_t2p impl=bram

  for (int v550 = 0; v550 < 1; v550 += 1) {	// L1038
    for (int v551 = 0; v551 < 1282; v551 += 1) {	// L1039
      for (int v552 = 0; v552 < 386; v552 += 1) {	// L1040
        for (int v553 = 0; v553 < 3; v553 += 1) {	// L1041
          ap_int<8> v554;	// L1042
          v554 = (ap_int<8>)-67;	// L1043
          if (((-v551) + 1279) >= 0 && ((-v552) + 383) >= 0) {	// L1044
            ap_int<8> v555 = v546[v550][v553][v551][v552];	// L1045
            v554 = v555;	// L1046
          }
          ap_int<8> v556 = v554;	// L1048
          v549[v550][v553][v551][v552] = v556;	// L1049
        }
      }
    }
  }
  ap_int<8> v557[1][16][1280][384];	// L1054
  #pragma HLS stream variable=v557 depth=10 type=fifo

  #pragma HLS array_partition variable=v557 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v557 type=ram_t2p impl=bram

  ap_int<8> v558[1][3][3][386];	// L1055
  #pragma HLS array_partition variable=v558 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v558 type=ram_2p impl=bram

  ap_int<8> v559[1][3][3][3];	// L1056
  #pragma HLS array_partition variable=v559 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v559 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v559 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v559 type=ram_2p impl=lutram

  for (int v560 = 0; v560 < 1; v560 += 1) {	// L1057
    for (int v561 = 0; v561 < 1282; v561 += 1) {	// L1058
      for (int v562 = 0; v562 < 386; v562 += 1) {	// L1059
        for (int v563 = 0; v563 < 3; v563 += 1) {	// L1060
          ap_int<8> v564 = v558[v560][v563][1][v562];	// L1061
          v558[v560][v563][0][v562] = v564;	// L1062
          ap_int<8> v565 = v558[v560][v563][2][v562];	// L1063
          v558[v560][v563][1][v562] = v565;	// L1064
          ap_int<8> v566 = v549[v560][v563][v561][v562];	// L1065
          v558[v560][v563][2][v562] = v566;	// L1066
        }
        if ((v561 - 2) >= 0) {	// L1068
          for (int v567 = 0; v567 < 3; v567 += 1) {	// L1069
            for (int v568 = 0; v568 < 3; v568 += 1) {	// L1070
              ap_int<8> v569 = v559[v560][v567][v568][1];	// L1071
              v559[v560][v567][v568][0] = v569;	// L1072
              ap_int<8> v570 = v559[v560][v567][v568][2];	// L1073
              v559[v560][v567][v568][1] = v570;	// L1074
              ap_int<8> v571 = v558[v560][v567][v568][v562];	// L1075
              v559[v560][v567][v568][2] = v571;	// L1076
            }
          }
          if ((v562 - 2) >= 0) {	// L1079
            ap_int<8> v572[16];	// L1080
            #pragma HLS array_partition variable=v572 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v572 type=ram_2p impl=lutram

            for (int v573 = 0; v573 < 1; v573 += 1) {	// L1081
              #pragma HLS pipeline II=1
              for (int v574 = 0; v574 < 16; v574 += 1) {	// L1082
                v572[(v574 + (v573 * 32))] = (ap_int<8>)0;	// L1083
                for (int v575 = 0; v575 < 3; v575 += 1) {	// L1084
                  for (int v576 = 0; v576 < 3; v576 += 1) {	// L1085
                    for (int v577 = 0; v577 < 3; v577 += 1) {	// L1086
                      ap_int<8> v578 = v559[v560][v575][v576][v577];	// L1087
                      ap_int<8> v579 = v547[(v574 + (v573 * 32))][v575][v576][v577];	// L1088
                      ap_int<8> v580 = v578 * v579;	// L1089
                      ap_int<8> v581 = v572[(v574 + (v573 * 32))];	// L1090
                      ap_int<8> v582 = v581 + v580;	// L1091
                      v572[(v574 + (v573 * 32))] = v582;	// L1092
                    }
                  }
                }
                ap_int<8> v583 = v572[(v574 + (v573 * 32))];	// L1096
                v557[v560][(v574 + (v573 * 32))][(v561 - 2)][(v562 - 2)] = v583;	// L1097
              }
            }
          }
        }
      }
    }
  }
  for (int v584 = 0; v584 < 1; v584 += 1) {	// L1105
    for (int v585 = 0; v585 < 1280; v585 += 1) {	// L1106
      for (int v586 = 0; v586 < 384; v586 += 1) {	// L1107
        for (int v587 = 0; v587 < 1; v587 += 1) {	// L1108
          #pragma HLS pipeline II=1
          for (int v588 = 0; v588 < 16; v588 += 1) {	// L1109
            ap_int<8> v589 = v557[0][(v588 + (v587 * 32))][v585][v586];	// L1110
            bool v590 = v589 > (ap_int<8>)-67;	// L1111
            ap_int<8> v591 = v590 ? v589 : (ap_int<8>)-67;	// L1112
            v548[v584][(v588 + (v587 * 32))][v585][v586] = v591;	// L1113
          }
        }
      }
    }
  }
  return ;	// L1119
}

/// This is top function.
void main_graph(
  ap_int<8> v592[1][3][1280][384],
  ap_int<8> v593[1470],
  ap_int<8> v594[4096],
  ap_int<8> v595[256][1024][20][6],
  ap_int<8> v596[1024][1024][3][3],
  ap_int<8> v597[1024][512][3][3],
  ap_int<8> v598[512][512][3][3],
  ap_int<8> v599[512][256][3][3],
  ap_int<8> v600[256][128][3][3],
  ap_int<8> v601[128][64][3][3],
  ap_int<8> v602[64][32][3][3],
  ap_int<8> v603[32][16][3][3],
  ap_int<8> v604[16][3][3][3],
  ap_int<8> v605[256][4096],
  ap_int<8> v606[4096][1470],
  ap_int<8> v607[1][1470]
) {	// L1121
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v592 bundle=gmem1
  #pragma HLS bind_storage variable=v592 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v593 bundle=gmem2
  #pragma HLS bind_storage variable=v593 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v594 bundle=gmem3
  #pragma HLS bind_storage variable=v594 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v595 bundle=gmem4
  #pragma HLS array_partition variable=v595 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v595 cyclic factor=20 dim=3
  #pragma HLS array_partition variable=v595 cyclic factor=6 dim=4
  #pragma HLS bind_storage variable=v595 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v596 bundle=gmem5
  #pragma HLS array_partition variable=v596 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v596 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v596 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v596 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v597 bundle=gmem6
  #pragma HLS array_partition variable=v597 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v597 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v597 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v597 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v598 bundle=gmem7
  #pragma HLS array_partition variable=v598 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v598 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v598 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v598 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v599 bundle=gmem8
  #pragma HLS array_partition variable=v599 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v599 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v599 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v599 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v600 bundle=gmem9
  #pragma HLS array_partition variable=v600 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v600 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v600 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v600 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v601 bundle=gmem10
  #pragma HLS array_partition variable=v601 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v601 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v601 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v601 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v602 bundle=gmem11
  #pragma HLS array_partition variable=v602 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v602 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v602 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v602 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v603 bundle=gmem12
  #pragma HLS array_partition variable=v603 cyclic factor=4 dim=1
  #pragma HLS array_partition variable=v603 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v603 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v603 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v603 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v604 bundle=gmem13
  #pragma HLS array_partition variable=v604 cyclic factor=16 dim=1
  #pragma HLS array_partition variable=v604 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v604 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v604 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v604 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v605 bundle=gmem14
  #pragma HLS bind_storage variable=v605 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v606 bundle=gmem15
  #pragma HLS bind_storage variable=v606 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v607 bundle=gmem16
  #pragma HLS bind_storage variable=v607 type=ram_t2p impl=bram

  #pragma HLS dataflow

  ap_int<8> v608[1][16][1280][384];	// L1123
  #pragma HLS stream variable=v608 depth=10 type=fifo

  #pragma HLS array_partition variable=v608 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v608 type=ram_t2p impl=bram

  main_graph_node19(v592, v604, v608);	// L1124
  ap_int<8> v609[1][16][640][192];	// L1125
  #pragma HLS stream variable=v609 depth=10 type=fifo

  #pragma HLS bind_storage variable=v609 type=ram_t2p impl=bram

  main_graph_node18(v608, v609);	// L1126
  ap_int<8> v610[1][32][640][192];	// L1127
  #pragma HLS stream variable=v610 depth=10 type=fifo

  #pragma HLS array_partition variable=v610 cyclic factor=4 dim=2
  #pragma HLS bind_storage variable=v610 type=ram_t2p impl=bram

  main_graph_node17(v609, v603, v610);	// L1128
  ap_int<8> v611[1][32][320][96];	// L1129
  #pragma HLS stream variable=v611 depth=10 type=fifo

  #pragma HLS bind_storage variable=v611 type=ram_t2p impl=bram

  main_graph_node16(v610, v611);	// L1130
  ap_int<8> v612[1][64][320][96];	// L1131
  #pragma HLS stream variable=v612 depth=10 type=fifo

  #pragma HLS bind_storage variable=v612 type=ram_t2p impl=bram

  main_graph_node15(v611, v602, v612);	// L1132
  ap_int<8> v613[1][64][160][48];	// L1133
  #pragma HLS stream variable=v613 depth=10 type=fifo

  #pragma HLS bind_storage variable=v613 type=ram_t2p impl=bram

  main_graph_node14(v612, v613);	// L1134
  ap_int<8> v614[1][128][160][48];	// L1135
  #pragma HLS stream variable=v614 depth=10 type=fifo

  #pragma HLS bind_storage variable=v614 type=ram_t2p impl=bram

  main_graph_node13(v601, v613, v614);	// L1136
  ap_int<8> v615[1][128][80][24];	// L1137
  #pragma HLS stream variable=v615 depth=10 type=fifo

  #pragma HLS bind_storage variable=v615 type=ram_t2p impl=bram

  main_graph_node12(v614, v615);	// L1138
  ap_int<8> v616[1][256][80][24];	// L1139
  #pragma HLS stream variable=v616 depth=10 type=fifo

  #pragma HLS bind_storage variable=v616 type=ram_t2p impl=bram

  main_graph_node11(v615, v600, v616);	// L1140
  ap_int<8> v617[1][256][40][12];	// L1141
  #pragma HLS stream variable=v617 depth=10 type=fifo

  #pragma HLS bind_storage variable=v617 type=ram_t2p impl=bram

  main_graph_node10(v616, v617);	// L1142
  ap_int<8> v618[1][512][40][12];	// L1143
  #pragma HLS stream variable=v618 depth=10 type=fifo

  #pragma HLS bind_storage variable=v618 type=ram_t2p impl=bram

  main_graph_node9(v599, v617, v618);	// L1144
  ap_int<8> v619[1][512][20][6];	// L1145
  #pragma HLS stream variable=v619 depth=10 type=fifo

  #pragma HLS bind_storage variable=v619 type=ram_t2p impl=bram

  main_graph_node8(v618, v619);	// L1146
  ap_int<8> v620[1][512][20][6];	// L1147
  #pragma HLS stream variable=v620 depth=10 type=fifo

  #pragma HLS bind_storage variable=v620 type=ram_t2p impl=bram

  main_graph_node7(v598, v619, v620);	// L1148
  ap_int<8> v621[1][1024][20][6];	// L1149
  #pragma HLS stream variable=v621 depth=10 type=fifo

  #pragma HLS bind_storage variable=v621 type=ram_t2p impl=bram

  main_graph_node6(v620, v597, v621);	// L1150
  ap_int<8> v622[1][1024][20][6];	// L1151
  #pragma HLS stream variable=v622 depth=10 type=fifo

  #pragma HLS bind_storage variable=v622 type=ram_t2p impl=bram

  main_graph_node5(v621, v596, v622);	// L1152
  ap_int<8> v623[1][256][1][1];	// L1153
  #pragma HLS bind_storage variable=v623 type=ram_t2p impl=bram

  main_graph_node4(v622, v595, v623);	// L1154
  ap_int<8> v624[1][4096];	// L1155
  #pragma HLS bind_storage variable=v624 type=ram_t2p impl=bram

  main_graph_node3(v623, v605, v624);	// L1156
  ap_int<8> v625[1][4096];	// L1157
  #pragma HLS bind_storage variable=v625 type=ram_t2p impl=bram

  main_graph_node2(v624, v594, v625);	// L1158
  ap_int<8> v626[1][1470];	// L1159
  #pragma HLS bind_storage variable=v626 type=ram_t2p impl=bram

  main_graph_node1(v625, v606, v626);	// L1160
  main_graph_node0(v626, v593, v607);	// L1161
  return ;	// L1162
}

