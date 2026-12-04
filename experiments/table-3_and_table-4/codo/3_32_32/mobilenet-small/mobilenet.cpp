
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
) {	// L16
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L17
    for (int v4 = 0; v4 < 1000; v4 += 1) {	// L18
      int8_t v5 = v0[0][v4];	// L19
      int8_t v6 = v1[v4];	// L20
      int8_t v7 = v5 + v6;	// L21
      v2[v3][v4] = v7;	// L22
    }
  }
  return ;	// L25
}

void main_graph_node1(
  int8_t v8[1][1024][1][1],
  int8_t v9[1024][1000],
  int8_t v10[1][1000]
) {	// L27
  #pragma HLS array_partition variable=v8 cyclic factor=16 dim=1
  for (int v11 = 0; v11 < 1; v11 += 1) {	// L29
    for (int v12 = 0; v12 < 1000; v12 += 1) {	// L30
      v10[v11][v12] = (int8_t)92;	// L31
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L34
    for (int v14 = 0; v14 < 1000; v14 += 1) {	// L35
      for (int v15 = 0; v15 < 1024; v15 += 1) {	// L36
        #pragma HLS unroll factor=16
        int8_t v16 = v8[v13][v15][0][0];	// L37
        int8_t v17 = v9[v15][v14];	// L38
        int8_t v18 = v10[v13][v14];	// L39
        int8_t v19 = v16 * v17;	// L40
        int8_t v20 = v18 + v19;	// L41
        v10[v13][v14] = v20;	// L42
      }
    }
  }
  return ;	// L46
}

void main_graph_node2(
  int8_t v21[1][1024][1][1],
  int8_t v22[1][1],
  int8_t v23[1][1024][1][1]
) {	// L48
  #pragma HLS dataflow

  for (int zi0 = 0; zi0 < 1; zi0 += 1) {
    for (int zi1 = 0; zi1 < 1024; zi1 += 1) {
      for (int zi2 = 0; zi2 < 1; zi2 += 1) {
        for (int zi3 = 0; zi3 < 1; zi3 += 1) {
          v23[zi0][zi1][zi2][zi3] = 0;
        }
      }
    }
  }
  for (int v24 = 0; v24 < 1; v24 += 1) {	// L49
    for (int v25 = 0; v25 < 1024; v25 += 1) {	// L50
      for (int v26 = 0; v26 < 1; v26 += 1) {	// L51
        for (int v27 = 0; v27 < 1; v27 += 1) {	// L52
          int8_t v28 = v21[v24][v25][v26][v27];	// L53
          v23[v24][v25][v26][v27] = v28;	// L54
          int8_t v29 = v22[v26][v27];	// L55
          int8_t v30 = v23[v24][v25][v26][v27];	// L56
          int8_t v31 = v30 / v29;	// L57
          v23[v24][v25][v26][v27] = v31;	// L58
        }
      }
    }
  }
  return ;	// L63
}

void main_graph_node3(
  int8_t v32[1][1024][2][2],
  int8_t v33[1][1024][1][1],
  int8_t v34[1][1]
) {	// L65
  for (int v35 = 0; v35 < 1; v35 += 1) {	// L68
    for (int v36 = 0; v36 < 1024; v36 += 1) {	// L69
      for (int v37 = 0; v37 < 1; v37 += 1) {	// L70
        for (int v38 = 0; v38 < 1; v38 += 1) {	// L71
          v33[v35][v36][v37][v38] = (int8_t)92;	// L72
        }
      }
    }
  }
  for (int v39 = 0; v39 < 1; v39 += 1) {	// L77
    for (int v40 = 0; v40 < 1024; v40 += 1) {	// L78
      for (int v41 = 0; v41 < 1; v41 += 1) {	// L79
        for (int v42 = 0; v42 < 1; v42 += 1) {	// L80
          for (int v43 = 0; v43 < 1; v43 += 1) {	// L81
            for (int v44 = 0; v44 < 1; v44 += 1) {	// L82
              int8_t v45 = v33[v39][v40][v41][v42];	// L83
              int v46 = v41 + (int)1;	// L84
              int v47 = v42 + (int)1;	// L85
              int v48 = v41 + v43;	// L86
              int v49 = v42 + v44;	// L87
              int8_t v50 = v32[v39][v40][v48][v49];	// L88
              bool v51 = v48 < v46;	// L89
              int8_t v52 = v51 ? v50 : (int8_t)92;	// L90
              bool v53 = v49 < v47;	// L91
              int8_t v54 = v53 ? v52 : (int8_t)92;	// L92
              int8_t v55 = v54 + v45;	// L93
              v33[v39][v40][v41][v42] = v55;	// L94
              v34[v39][v40] = (int8_t)92;	// L95
            }
          }
        }
      }
    }
  }
  return ;	// L102
}

void main_graph_node4(
  int8_t v56[1][1024][1][1],
  int8_t v57[1][1024][2][2]
) {	// L104
  #pragma HLS dataflow

  for (int v58 = 0; v58 < 1; v58 += 1) {	// L106
    for (int v59 = 0; v59 < 2; v59 += 1) {	// L107
      for (int v60 = 0; v60 < 2; v60 += 1) {	// L108
        for (int v61 = 0; v61 < 1024; v61 += 1) {	// L109
          int8_t v62;	// L110
          v62 = (int8_t)92;	// L111
          if ((-v59) >= 0 && (-v60) >= 0) {	// L112
            int8_t v63 = v56[v58][v61][v59][v60];	// L113
            v62 = v63;	// L114
          }
          int8_t v64 = v62;	// L116
          v57[v58][v61][v59][v60] = v64;	// L117
        }
      }
    }
  }
  return ;	// L122
}

void main_graph_node5(
  int8_t v65[1024][1024][1][1],
  int8_t v66[1][1024][1][1],
  int8_t v67[1][1024][1][1]
) {	// L124
  #pragma HLS dataflow

  int8_t v68[1][1024][1][1];	// L127
  #pragma HLS stream variable=v68 depth=10 type=fifo

  #pragma HLS bind_storage variable=v68 type=ram_t2p impl=bram

  int8_t v69[1][1024][1][1];	// L128
  #pragma HLS bind_storage variable=v69 type=ram_2p impl=bram

  int8_t v70[1][1024][1][1];	// L129
  #pragma HLS array_partition variable=v70 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v70 type=ram_2p impl=lutram

  for (int v71 = 0; v71 < 1; v71 += 1) {	// L130
    for (int v72 = 0; v72 < 1; v72 += 1) {	// L131
      for (int v73 = 0; v73 < 1; v73 += 1) {	// L132
        for (int v74 = 0; v74 < 1024; v74 += 1) {	// L133
          int8_t v75 = v66[v71][v74][v72][v73];	// L134
          v69[v71][v74][0][v73] = v75;	// L135
        }
        if (v72 >= 0) {	// L137
          for (int v76 = 0; v76 < 1024; v76 += 1) {	// L138
            for (int v77 = 0; v77 < 1; v77 += 1) {	// L139
              int8_t v78 = v69[v71][v76][v77][v73];	// L140
              v70[v71][v76][v77][0] = v78;	// L141
            }
          }
          if (v73 >= 0) {	// L144
            int8_t v79[1024];	// L145
            #pragma HLS bind_storage variable=v79 type=ram_2p impl=bram

            for (int v80 = 0; v80 < 1024; v80 += 1) {	// L146
              v79[v80] = (int8_t)0;	// L147
              for (int v81 = 0; v81 < 64; v81 += 1) {	// L148
                #pragma HLS pipeline II=1
                for (int v82 = 0; v82 < 16; v82 += 1) {	// L149
                  for (int v83 = 0; v83 < 1; v83 += 1) {	// L150
                    for (int v84 = 0; v84 < 1; v84 += 1) {	// L151
                      int8_t v85 = v70[v71][(v82 + (v81 * 16))][v83][v84];	// L152
                      int8_t v86 = v65[v80][(v82 + (v81 * 16))][v83][v84];	// L153
                      int8_t v87 = v85 * v86;	// L154
                      int8_t v88 = v79[v80];	// L155
                      int8_t v89 = v88 + v87;	// L156
                      v79[v80] = v89;	// L157
                    }
                  }
                }
              }
              int8_t v90 = v79[v80];	// L162
              v68[v71][v80][v72][v73] = v90;	// L163
            }
          }
        }
      }
    }
  }
  for (int v91 = 0; v91 < 1; v91 += 1) {	// L170
    for (int v92 = 0; v92 < 1; v92 += 1) {	// L171
      for (int v93 = 0; v93 < 1; v93 += 1) {	// L172
        for (int v94 = 0; v94 < 1024; v94 += 1) {	// L173
          int8_t v95 = v68[0][v94][0][0];	// L174
          bool v96 = v95 > (int8_t)92;	// L175
          int8_t v97 = v96 ? v95 : (int8_t)92;	// L176
          v67[v91][v94][v92][v93] = v97;	// L177
        }
      }
    }
  }
  return ;	// L182
}

void main_graph_node6(
  int8_t v98[1][1024][1][1],
  int8_t v99[1024][3][3],
  int8_t v100[1][1024][1][1]
) {	// L184
  #pragma HLS dataflow

  int8_t v101[1][1024][3][3];	// L187
  #pragma HLS stream variable=v101 depth=10 type=fifo

  #pragma HLS bind_storage variable=v101 type=ram_t2p impl=bram

  for (int v102 = 0; v102 < 1; v102 += 1) {	// L188
    for (int v103 = 0; v103 < 3; v103 += 1) {	// L189
      for (int v104 = 0; v104 < 3; v104 += 1) {	// L190
        for (int v105 = 0; v105 < 1024; v105 += 1) {	// L191
          int8_t v106;	// L192
          v106 = (int8_t)92;	// L193
          if ((-v103) >= 0 && (-v104) >= 0) {	// L194
            int8_t v107 = v98[v102][v105][v103][v104];	// L195
            v106 = v107;	// L196
          }
          int8_t v108 = v106;	// L198
          v101[v102][v105][v103][v104] = v108;	// L199
        }
      }
    }
  }
  int8_t v109[1][1024][1][1];	// L204
  #pragma HLS stream variable=v109 depth=10 type=fifo

  #pragma HLS bind_storage variable=v109 type=ram_t2p impl=bram

  int8_t v110[1][1024][3][3];	// L205
  #pragma HLS array_partition variable=v110 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v110 type=ram_2p impl=bram

  int8_t v111[1][1024][3][3];	// L206
  #pragma HLS array_partition variable=v111 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v111 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v111 type=ram_2p impl=bram

  for (int v112 = 0; v112 < 1; v112 += 1) {	// L207
    for (int v113 = 0; v113 < 3; v113 += 1) {	// L208
      for (int v114 = 0; v114 < 3; v114 += 1) {	// L209
        for (int v115 = 0; v115 < 1024; v115 += 1) {	// L210
          int8_t v116 = v110[v112][v115][1][v114];	// L211
          v110[v112][v115][0][v114] = v116;	// L212
          int8_t v117 = v110[v112][v115][2][v114];	// L213
          v110[v112][v115][1][v114] = v117;	// L214
          int8_t v118 = v101[v112][v115][v113][v114];	// L215
          v110[v112][v115][2][v114] = v118;	// L216
        }
        if ((v113 - 2) >= 0) {	// L218
          for (int v119 = 0; v119 < 1024; v119 += 1) {	// L219
            for (int v120 = 0; v120 < 3; v120 += 1) {	// L220
              int8_t v121 = v111[v112][v119][v120][1];	// L221
              v111[v112][v119][v120][0] = v121;	// L222
              int8_t v122 = v111[v112][v119][v120][2];	// L223
              v111[v112][v119][v120][1] = v122;	// L224
              int8_t v123 = v110[v112][v119][v120][v114];	// L225
              v111[v112][v119][v120][2] = v123;	// L226
            }
          }
          if ((v114 - 2) >= 0) {	// L229
            int8_t v124[1024];	// L230
            #pragma HLS bind_storage variable=v124 type=ram_2p impl=bram

            for (int v125 = 0; v125 < 1024; v125 += 1) {	// L231
              #pragma HLS pipeline II=1
              for (int v126 = 0; v126 < 1; v126 += 1) {	// L232
                v124[(v125 + v126)] = (int8_t)0;	// L233
                for (int v127 = 0; v127 < 3; v127 += 1) {	// L234
                  for (int v128 = 0; v128 < 3; v128 += 1) {	// L235
                    int8_t v129 = v111[v112][(v125 + v126)][v127][v128];	// L236
                    int8_t v130 = v99[(v125 + v126)][v127][v128];	// L237
                    int8_t v131 = v129 * v130;	// L238
                    int8_t v132 = v124[(v125 + v126)];	// L239
                    int8_t v133 = v132 + v131;	// L240
                    v124[(v125 + v126)] = v133;	// L241
                  }
                }
                int8_t v134 = v124[(v125 + v126)];	// L244
                v109[v112][(v125 + v126)][(v113 - 2)][(v114 - 2)] = v134;	// L245
              }
            }
          }
        }
      }
    }
  }
  for (int v135 = 0; v135 < 1; v135 += 1) {	// L253
    for (int v136 = 0; v136 < 1; v136 += 1) {	// L254
      for (int v137 = 0; v137 < 1; v137 += 1) {	// L255
        for (int v138 = 0; v138 < 1024; v138 += 1) {	// L256
          int8_t v139 = v109[0][v138][0][0];	// L257
          bool v140 = v139 > (int8_t)92;	// L258
          int8_t v141 = v140 ? v139 : (int8_t)92;	// L259
          v100[v135][v138][v136][v137] = v141;	// L260
        }
      }
    }
  }
  return ;	// L265
}

void main_graph_node7(
  int8_t v142[1][512][1][1],
  int8_t v143[1024][512][1][1],
  int8_t v144[1][1024][1][1]
) {	// L267
  #pragma HLS dataflow

  int8_t v145[1][1024][1][1];	// L270
  #pragma HLS stream variable=v145 depth=10 type=fifo

  #pragma HLS bind_storage variable=v145 type=ram_t2p impl=bram

  int8_t v146[1][512][1][1];	// L271
  #pragma HLS bind_storage variable=v146 type=ram_2p impl=bram

  int8_t v147[1][512][1][1];	// L272
  #pragma HLS array_partition variable=v147 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v147 type=ram_2p impl=lutram

  for (int v148 = 0; v148 < 1; v148 += 1) {	// L273
    for (int v149 = 0; v149 < 1; v149 += 1) {	// L274
      for (int v150 = 0; v150 < 1; v150 += 1) {	// L275
        for (int v151 = 0; v151 < 512; v151 += 1) {	// L276
          int8_t v152 = v142[v148][v151][v149][v150];	// L277
          v146[v148][v151][0][v150] = v152;	// L278
        }
        if (v149 >= 0) {	// L280
          for (int v153 = 0; v153 < 512; v153 += 1) {	// L281
            for (int v154 = 0; v154 < 1; v154 += 1) {	// L282
              int8_t v155 = v146[v148][v153][v154][v150];	// L283
              v147[v148][v153][v154][0] = v155;	// L284
            }
          }
          if (v150 >= 0) {	// L287
            int8_t v156[1024];	// L288
            #pragma HLS bind_storage variable=v156 type=ram_2p impl=bram

            for (int v157 = 0; v157 < 1024; v157 += 1) {	// L289
              v156[v157] = (int8_t)0;	// L290
              for (int v158 = 0; v158 < 64; v158 += 1) {	// L291
                #pragma HLS pipeline II=1
                for (int v159 = 0; v159 < 8; v159 += 1) {	// L292
                  for (int v160 = 0; v160 < 1; v160 += 1) {	// L293
                    for (int v161 = 0; v161 < 1; v161 += 1) {	// L294
                      int8_t v162 = v147[v148][(v159 + (v158 * 8))][v160][v161];	// L295
                      int8_t v163 = v143[v157][(v159 + (v158 * 8))][v160][v161];	// L296
                      int8_t v164 = v162 * v163;	// L297
                      int8_t v165 = v156[v157];	// L298
                      int8_t v166 = v165 + v164;	// L299
                      v156[v157] = v166;	// L300
                    }
                  }
                }
              }
              int8_t v167 = v156[v157];	// L305
              v145[v148][v157][v149][v150] = v167;	// L306
            }
          }
        }
      }
    }
  }
  for (int v168 = 0; v168 < 1; v168 += 1) {	// L313
    for (int v169 = 0; v169 < 1; v169 += 1) {	// L314
      for (int v170 = 0; v170 < 1; v170 += 1) {	// L315
        for (int v171 = 0; v171 < 1024; v171 += 1) {	// L316
          int8_t v172 = v145[0][v171][0][0];	// L317
          bool v173 = v172 > (int8_t)92;	// L318
          int8_t v174 = v173 ? v172 : (int8_t)92;	// L319
          v144[v168][v171][v169][v170] = v174;	// L320
        }
      }
    }
  }
  return ;	// L325
}

void main_graph_node8(
  int8_t v175[512][3][3],
  int8_t v176[1][512][2][2],
  int8_t v177[1][512][1][1]
) {	// L327
  #pragma HLS dataflow

  int8_t v178[1][512][4][4];	// L330
  #pragma HLS stream variable=v178 depth=10 type=fifo

  #pragma HLS bind_storage variable=v178 type=ram_t2p impl=bram

  for (int v179 = 0; v179 < 1; v179 += 1) {	// L331
    for (int v180 = 0; v180 < 4; v180 += 1) {	// L332
      for (int v181 = 0; v181 < 4; v181 += 1) {	// L333
        for (int v182 = 0; v182 < 512; v182 += 1) {	// L334
          int8_t v183;	// L335
          v183 = (int8_t)92;	// L336
          if (((-v180) + 1) >= 0 && ((-v181) + 1) >= 0) {	// L337
            int8_t v184 = v176[v179][v182][v180][v181];	// L338
            v183 = v184;	// L339
          }
          int8_t v185 = v183;	// L341
          v178[v179][v182][v180][v181] = v185;	// L342
        }
      }
    }
  }
  int8_t v186[1][512][1][1];	// L347
  #pragma HLS stream variable=v186 depth=10 type=fifo

  #pragma HLS bind_storage variable=v186 type=ram_t2p impl=bram

  int8_t v187[1][512][3][4];	// L348
  #pragma HLS array_partition variable=v187 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v187 type=ram_2p impl=bram

  int8_t v188[1][512][3][3];	// L349
  #pragma HLS array_partition variable=v188 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v188 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v188 type=ram_2p impl=lutram

  for (int v189 = 0; v189 < 1; v189 += 1) {	// L350
    for (int v190 = 0; v190 < 4; v190 += 1) {	// L351
      for (int v191 = 0; v191 < 4; v191 += 1) {	// L352
        for (int v192 = 0; v192 < 512; v192 += 1) {	// L353
          int8_t v193 = v187[v189][v192][1][v191];	// L354
          v187[v189][v192][0][v191] = v193;	// L355
          int8_t v194 = v187[v189][v192][2][v191];	// L356
          v187[v189][v192][1][v191] = v194;	// L357
          int8_t v195 = v178[v189][v192][v190][v191];	// L358
          v187[v189][v192][2][v191] = v195;	// L359
        }
        if ((v190 - 3) >= 0) {	// L361
          for (int v196 = 0; v196 < 512; v196 += 1) {	// L362
            for (int v197 = 0; v197 < 3; v197 += 1) {	// L363
              int8_t v198 = v188[v189][v196][v197][1];	// L364
              v188[v189][v196][v197][0] = v198;	// L365
              int8_t v199 = v188[v189][v196][v197][2];	// L366
              v188[v189][v196][v197][1] = v199;	// L367
              int8_t v200 = v187[v189][v196][v197][v191];	// L368
              v188[v189][v196][v197][2] = v200;	// L369
            }
          }
          if ((v191 - 3) >= 0) {	// L372
            int8_t v201[512];	// L373
            #pragma HLS bind_storage variable=v201 type=ram_2p impl=bram

            for (int v202 = 0; v202 < 512; v202 += 1) {	// L374
              #pragma HLS pipeline II=1
              for (int v203 = 0; v203 < 1; v203 += 1) {	// L375
                v201[(v202 + v203)] = (int8_t)0;	// L376
                for (int v204 = 0; v204 < 3; v204 += 1) {	// L377
                  for (int v205 = 0; v205 < 3; v205 += 1) {	// L378
                    int8_t v206 = v188[v189][(v202 + v203)][v204][v205];	// L379
                    int8_t v207 = v175[(v202 + v203)][v204][v205];	// L380
                    int8_t v208 = v206 * v207;	// L381
                    int8_t v209 = v201[(v202 + v203)];	// L382
                    int8_t v210 = v209 + v208;	// L383
                    v201[(v202 + v203)] = v210;	// L384
                  }
                }
                int8_t v211 = v201[(v202 + v203)];	// L387
                v186[v189][(v202 + v203)][(v190 - 3)][(v191 - 3)] = v211;	// L388
              }
            }
          }
        }
      }
    }
  }
  for (int v212 = 0; v212 < 1; v212 += 1) {	// L396
    for (int v213 = 0; v213 < 1; v213 += 1) {	// L397
      for (int v214 = 0; v214 < 1; v214 += 1) {	// L398
        for (int v215 = 0; v215 < 512; v215 += 1) {	// L399
          int8_t v216 = v186[0][v215][0][0];	// L400
          bool v217 = v216 > (int8_t)92;	// L401
          int8_t v218 = v217 ? v216 : (int8_t)92;	// L402
          v177[v212][v215][v213][v214] = v218;	// L403
        }
      }
    }
  }
  return ;	// L408
}

void main_graph_node9(
  int8_t v219[1][512][2][2],
  int8_t v220[512][512][1][1],
  int8_t v221[1][512][2][2]
) {	// L410
  #pragma HLS dataflow

  int8_t v222[1][512][2][2];	// L413
  #pragma HLS stream variable=v222 depth=10 type=fifo

  #pragma HLS bind_storage variable=v222 type=ram_t2p impl=bram

  int8_t v223[1][512][1][2];	// L414
  #pragma HLS bind_storage variable=v223 type=ram_2p impl=bram

  int8_t v224[1][512][1][1];	// L415
  #pragma HLS array_partition variable=v224 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v224 type=ram_2p impl=lutram

  for (int v225 = 0; v225 < 1; v225 += 1) {	// L416
    for (int v226 = 0; v226 < 2; v226 += 1) {	// L417
      for (int v227 = 0; v227 < 2; v227 += 1) {	// L418
        for (int v228 = 0; v228 < 512; v228 += 1) {	// L419
          int8_t v229 = v219[v225][v228][v226][v227];	// L420
          v223[v225][v228][0][v227] = v229;	// L421
        }
        if (v226 >= 0) {	// L423
          for (int v230 = 0; v230 < 512; v230 += 1) {	// L424
            for (int v231 = 0; v231 < 1; v231 += 1) {	// L425
              int8_t v232 = v223[v225][v230][v231][v227];	// L426
              v224[v225][v230][v231][0] = v232;	// L427
            }
          }
          if (v227 >= 0) {	// L430
            int8_t v233[512];	// L431
            #pragma HLS bind_storage variable=v233 type=ram_2p impl=bram

            for (int v234 = 0; v234 < 512; v234 += 1) {	// L432
              v233[v234] = (int8_t)0;	// L433
              for (int v235 = 0; v235 < 32; v235 += 1) {	// L434
                #pragma HLS pipeline II=1
                for (int v236 = 0; v236 < 16; v236 += 1) {	// L435
                  for (int v237 = 0; v237 < 1; v237 += 1) {	// L436
                    for (int v238 = 0; v238 < 1; v238 += 1) {	// L437
                      int8_t v239 = v224[v225][(v236 + (v235 * 16))][v237][v238];	// L438
                      int8_t v240 = v220[v234][(v236 + (v235 * 16))][v237][v238];	// L439
                      int8_t v241 = v239 * v240;	// L440
                      int8_t v242 = v233[v234];	// L441
                      int8_t v243 = v242 + v241;	// L442
                      v233[v234] = v243;	// L443
                    }
                  }
                }
              }
              int8_t v244 = v233[v234];	// L448
              v222[v225][v234][v226][v227] = v244;	// L449
            }
          }
        }
      }
    }
  }
  for (int v245 = 0; v245 < 1; v245 += 1) {	// L456
    for (int v246 = 0; v246 < 2; v246 += 1) {	// L457
      for (int v247 = 0; v247 < 2; v247 += 1) {	// L458
        for (int v248 = 0; v248 < 512; v248 += 1) {	// L459
          int8_t v249 = v222[0][v248][v246][v247];	// L460
          bool v250 = v249 > (int8_t)92;	// L461
          int8_t v251 = v250 ? v249 : (int8_t)92;	// L462
          v221[v245][v248][v246][v247] = v251;	// L463
        }
      }
    }
  }
  return ;	// L468
}

void main_graph_node10(
  int8_t v252[1][512][2][2],
  int8_t v253[512][3][3],
  int8_t v254[1][512][2][2]
) {	// L470
  #pragma HLS dataflow

  int8_t v255[1][512][4][4];	// L473
  #pragma HLS stream variable=v255 depth=10 type=fifo

  #pragma HLS bind_storage variable=v255 type=ram_t2p impl=bram

  for (int v256 = 0; v256 < 1; v256 += 1) {	// L474
    for (int v257 = 0; v257 < 4; v257 += 1) {	// L475
      for (int v258 = 0; v258 < 4; v258 += 1) {	// L476
        for (int v259 = 0; v259 < 512; v259 += 1) {	// L477
          int8_t v260;	// L478
          v260 = (int8_t)92;	// L479
          if (((-v257) + 1) >= 0 && ((-v258) + 1) >= 0) {	// L480
            int8_t v261 = v252[v256][v259][v257][v258];	// L481
            v260 = v261;	// L482
          }
          int8_t v262 = v260;	// L484
          v255[v256][v259][v257][v258] = v262;	// L485
        }
      }
    }
  }
  int8_t v263[1][512][2][2];	// L490
  #pragma HLS stream variable=v263 depth=10 type=fifo

  #pragma HLS bind_storage variable=v263 type=ram_t2p impl=bram

  int8_t v264[1][512][3][4];	// L491
  #pragma HLS array_partition variable=v264 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v264 type=ram_2p impl=bram

  int8_t v265[1][512][3][3];	// L492
  #pragma HLS array_partition variable=v265 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v265 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v265 type=ram_2p impl=lutram

  for (int v266 = 0; v266 < 1; v266 += 1) {	// L493
    for (int v267 = 0; v267 < 4; v267 += 1) {	// L494
      for (int v268 = 0; v268 < 4; v268 += 1) {	// L495
        for (int v269 = 0; v269 < 512; v269 += 1) {	// L496
          int8_t v270 = v264[v266][v269][1][v268];	// L497
          v264[v266][v269][0][v268] = v270;	// L498
          int8_t v271 = v264[v266][v269][2][v268];	// L499
          v264[v266][v269][1][v268] = v271;	// L500
          int8_t v272 = v255[v266][v269][v267][v268];	// L501
          v264[v266][v269][2][v268] = v272;	// L502
        }
        if ((v267 - 2) >= 0) {	// L504
          for (int v273 = 0; v273 < 512; v273 += 1) {	// L505
            for (int v274 = 0; v274 < 3; v274 += 1) {	// L506
              int8_t v275 = v265[v266][v273][v274][1];	// L507
              v265[v266][v273][v274][0] = v275;	// L508
              int8_t v276 = v265[v266][v273][v274][2];	// L509
              v265[v266][v273][v274][1] = v276;	// L510
              int8_t v277 = v264[v266][v273][v274][v268];	// L511
              v265[v266][v273][v274][2] = v277;	// L512
            }
          }
          if ((v268 - 2) >= 0) {	// L515
            int8_t v278[512];	// L516
            #pragma HLS bind_storage variable=v278 type=ram_2p impl=bram

            for (int v279 = 0; v279 < 512; v279 += 1) {	// L517
              #pragma HLS pipeline II=1
              for (int v280 = 0; v280 < 1; v280 += 1) {	// L518
                v278[(v279 + v280)] = (int8_t)0;	// L519
                for (int v281 = 0; v281 < 3; v281 += 1) {	// L520
                  for (int v282 = 0; v282 < 3; v282 += 1) {	// L521
                    int8_t v283 = v265[v266][(v279 + v280)][v281][v282];	// L522
                    int8_t v284 = v253[(v279 + v280)][v281][v282];	// L523
                    int8_t v285 = v283 * v284;	// L524
                    int8_t v286 = v278[(v279 + v280)];	// L525
                    int8_t v287 = v286 + v285;	// L526
                    v278[(v279 + v280)] = v287;	// L527
                  }
                }
                int8_t v288 = v278[(v279 + v280)];	// L530
                v263[v266][(v279 + v280)][(v267 - 2)][(v268 - 2)] = v288;	// L531
              }
            }
          }
        }
      }
    }
  }
  for (int v289 = 0; v289 < 1; v289 += 1) {	// L539
    for (int v290 = 0; v290 < 2; v290 += 1) {	// L540
      for (int v291 = 0; v291 < 2; v291 += 1) {	// L541
        for (int v292 = 0; v292 < 512; v292 += 1) {	// L542
          int8_t v293 = v263[0][v292][v290][v291];	// L543
          bool v294 = v293 > (int8_t)92;	// L544
          int8_t v295 = v294 ? v293 : (int8_t)92;	// L545
          v254[v289][v292][v290][v291] = v295;	// L546
        }
      }
    }
  }
  return ;	// L551
}

void main_graph_node11(
  int8_t v296[1][512][2][2],
  int8_t v297[512][512][1][1],
  int8_t v298[1][512][2][2]
) {	// L553
  #pragma HLS dataflow

  int8_t v299[1][512][2][2];	// L556
  #pragma HLS stream variable=v299 depth=10 type=fifo

  #pragma HLS bind_storage variable=v299 type=ram_t2p impl=bram

  int8_t v300[1][512][1][2];	// L557
  #pragma HLS bind_storage variable=v300 type=ram_2p impl=bram

  int8_t v301[1][512][1][1];	// L558
  #pragma HLS array_partition variable=v301 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v301 type=ram_2p impl=lutram

  for (int v302 = 0; v302 < 1; v302 += 1) {	// L559
    for (int v303 = 0; v303 < 2; v303 += 1) {	// L560
      for (int v304 = 0; v304 < 2; v304 += 1) {	// L561
        for (int v305 = 0; v305 < 512; v305 += 1) {	// L562
          int8_t v306 = v296[v302][v305][v303][v304];	// L563
          v300[v302][v305][0][v304] = v306;	// L564
        }
        if (v303 >= 0) {	// L566
          for (int v307 = 0; v307 < 512; v307 += 1) {	// L567
            for (int v308 = 0; v308 < 1; v308 += 1) {	// L568
              int8_t v309 = v300[v302][v307][v308][v304];	// L569
              v301[v302][v307][v308][0] = v309;	// L570
            }
          }
          if (v304 >= 0) {	// L573
            int8_t v310[512];	// L574
            #pragma HLS bind_storage variable=v310 type=ram_2p impl=bram

            for (int v311 = 0; v311 < 512; v311 += 1) {	// L575
              v310[v311] = (int8_t)0;	// L576
              for (int v312 = 0; v312 < 32; v312 += 1) {	// L577
                #pragma HLS pipeline II=1
                for (int v313 = 0; v313 < 16; v313 += 1) {	// L578
                  for (int v314 = 0; v314 < 1; v314 += 1) {	// L579
                    for (int v315 = 0; v315 < 1; v315 += 1) {	// L580
                      int8_t v316 = v301[v302][(v313 + (v312 * 16))][v314][v315];	// L581
                      int8_t v317 = v297[v311][(v313 + (v312 * 16))][v314][v315];	// L582
                      int8_t v318 = v316 * v317;	// L583
                      int8_t v319 = v310[v311];	// L584
                      int8_t v320 = v319 + v318;	// L585
                      v310[v311] = v320;	// L586
                    }
                  }
                }
              }
              int8_t v321 = v310[v311];	// L591
              v299[v302][v311][v303][v304] = v321;	// L592
            }
          }
        }
      }
    }
  }
  for (int v322 = 0; v322 < 1; v322 += 1) {	// L599
    for (int v323 = 0; v323 < 2; v323 += 1) {	// L600
      for (int v324 = 0; v324 < 2; v324 += 1) {	// L601
        for (int v325 = 0; v325 < 512; v325 += 1) {	// L602
          int8_t v326 = v299[0][v325][v323][v324];	// L603
          bool v327 = v326 > (int8_t)92;	// L604
          int8_t v328 = v327 ? v326 : (int8_t)92;	// L605
          v298[v322][v325][v323][v324] = v328;	// L606
        }
      }
    }
  }
  return ;	// L611
}

void main_graph_node12(
  int8_t v329[1][512][2][2],
  int8_t v330[512][3][3],
  int8_t v331[1][512][2][2]
) {	// L613
  #pragma HLS dataflow

  int8_t v332[1][512][4][4];	// L616
  #pragma HLS stream variable=v332 depth=10 type=fifo

  #pragma HLS bind_storage variable=v332 type=ram_t2p impl=bram

  for (int v333 = 0; v333 < 1; v333 += 1) {	// L617
    for (int v334 = 0; v334 < 4; v334 += 1) {	// L618
      for (int v335 = 0; v335 < 4; v335 += 1) {	// L619
        for (int v336 = 0; v336 < 512; v336 += 1) {	// L620
          int8_t v337;	// L621
          v337 = (int8_t)92;	// L622
          if (((-v334) + 1) >= 0 && ((-v335) + 1) >= 0) {	// L623
            int8_t v338 = v329[v333][v336][v334][v335];	// L624
            v337 = v338;	// L625
          }
          int8_t v339 = v337;	// L627
          v332[v333][v336][v334][v335] = v339;	// L628
        }
      }
    }
  }
  int8_t v340[1][512][2][2];	// L633
  #pragma HLS stream variable=v340 depth=10 type=fifo

  #pragma HLS bind_storage variable=v340 type=ram_t2p impl=bram

  int8_t v341[1][512][3][4];	// L634
  #pragma HLS array_partition variable=v341 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v341 type=ram_2p impl=bram

  int8_t v342[1][512][3][3];	// L635
  #pragma HLS array_partition variable=v342 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v342 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v342 type=ram_2p impl=lutram

  for (int v343 = 0; v343 < 1; v343 += 1) {	// L636
    for (int v344 = 0; v344 < 4; v344 += 1) {	// L637
      for (int v345 = 0; v345 < 4; v345 += 1) {	// L638
        for (int v346 = 0; v346 < 512; v346 += 1) {	// L639
          int8_t v347 = v341[v343][v346][1][v345];	// L640
          v341[v343][v346][0][v345] = v347;	// L641
          int8_t v348 = v341[v343][v346][2][v345];	// L642
          v341[v343][v346][1][v345] = v348;	// L643
          int8_t v349 = v332[v343][v346][v344][v345];	// L644
          v341[v343][v346][2][v345] = v349;	// L645
        }
        if ((v344 - 2) >= 0) {	// L647
          for (int v350 = 0; v350 < 512; v350 += 1) {	// L648
            for (int v351 = 0; v351 < 3; v351 += 1) {	// L649
              int8_t v352 = v342[v343][v350][v351][1];	// L650
              v342[v343][v350][v351][0] = v352;	// L651
              int8_t v353 = v342[v343][v350][v351][2];	// L652
              v342[v343][v350][v351][1] = v353;	// L653
              int8_t v354 = v341[v343][v350][v351][v345];	// L654
              v342[v343][v350][v351][2] = v354;	// L655
            }
          }
          if ((v345 - 2) >= 0) {	// L658
            int8_t v355[512];	// L659
            #pragma HLS bind_storage variable=v355 type=ram_2p impl=bram

            for (int v356 = 0; v356 < 512; v356 += 1) {	// L660
              #pragma HLS pipeline II=1
              for (int v357 = 0; v357 < 1; v357 += 1) {	// L661
                v355[(v356 + v357)] = (int8_t)0;	// L662
                for (int v358 = 0; v358 < 3; v358 += 1) {	// L663
                  for (int v359 = 0; v359 < 3; v359 += 1) {	// L664
                    int8_t v360 = v342[v343][(v356 + v357)][v358][v359];	// L665
                    int8_t v361 = v330[(v356 + v357)][v358][v359];	// L666
                    int8_t v362 = v360 * v361;	// L667
                    int8_t v363 = v355[(v356 + v357)];	// L668
                    int8_t v364 = v363 + v362;	// L669
                    v355[(v356 + v357)] = v364;	// L670
                  }
                }
                int8_t v365 = v355[(v356 + v357)];	// L673
                v340[v343][(v356 + v357)][(v344 - 2)][(v345 - 2)] = v365;	// L674
              }
            }
          }
        }
      }
    }
  }
  for (int v366 = 0; v366 < 1; v366 += 1) {	// L682
    for (int v367 = 0; v367 < 2; v367 += 1) {	// L683
      for (int v368 = 0; v368 < 2; v368 += 1) {	// L684
        for (int v369 = 0; v369 < 512; v369 += 1) {	// L685
          int8_t v370 = v340[0][v369][v367][v368];	// L686
          bool v371 = v370 > (int8_t)92;	// L687
          int8_t v372 = v371 ? v370 : (int8_t)92;	// L688
          v331[v366][v369][v367][v368] = v372;	// L689
        }
      }
    }
  }
  return ;	// L694
}

void main_graph_node13(
  int8_t v373[512][512][1][1],
  int8_t v374[1][512][2][2],
  int8_t v375[1][512][2][2]
) {	// L696
  #pragma HLS dataflow

  int8_t v376[1][512][2][2];	// L699
  #pragma HLS stream variable=v376 depth=10 type=fifo

  #pragma HLS bind_storage variable=v376 type=ram_t2p impl=bram

  int8_t v377[1][512][1][2];	// L700
  #pragma HLS bind_storage variable=v377 type=ram_2p impl=bram

  int8_t v378[1][512][1][1];	// L701
  #pragma HLS array_partition variable=v378 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v378 type=ram_2p impl=lutram

  for (int v379 = 0; v379 < 1; v379 += 1) {	// L702
    for (int v380 = 0; v380 < 2; v380 += 1) {	// L703
      for (int v381 = 0; v381 < 2; v381 += 1) {	// L704
        for (int v382 = 0; v382 < 512; v382 += 1) {	// L705
          int8_t v383 = v374[v379][v382][v380][v381];	// L706
          v377[v379][v382][0][v381] = v383;	// L707
        }
        if (v380 >= 0) {	// L709
          for (int v384 = 0; v384 < 512; v384 += 1) {	// L710
            for (int v385 = 0; v385 < 1; v385 += 1) {	// L711
              int8_t v386 = v377[v379][v384][v385][v381];	// L712
              v378[v379][v384][v385][0] = v386;	// L713
            }
          }
          if (v381 >= 0) {	// L716
            int8_t v387[512];	// L717
            #pragma HLS bind_storage variable=v387 type=ram_2p impl=bram

            for (int v388 = 0; v388 < 512; v388 += 1) {	// L718
              v387[v388] = (int8_t)0;	// L719
              for (int v389 = 0; v389 < 32; v389 += 1) {	// L720
                #pragma HLS pipeline II=1
                for (int v390 = 0; v390 < 16; v390 += 1) {	// L721
                  for (int v391 = 0; v391 < 1; v391 += 1) {	// L722
                    for (int v392 = 0; v392 < 1; v392 += 1) {	// L723
                      int8_t v393 = v378[v379][(v390 + (v389 * 16))][v391][v392];	// L724
                      int8_t v394 = v373[v388][(v390 + (v389 * 16))][v391][v392];	// L725
                      int8_t v395 = v393 * v394;	// L726
                      int8_t v396 = v387[v388];	// L727
                      int8_t v397 = v396 + v395;	// L728
                      v387[v388] = v397;	// L729
                    }
                  }
                }
              }
              int8_t v398 = v387[v388];	// L734
              v376[v379][v388][v380][v381] = v398;	// L735
            }
          }
        }
      }
    }
  }
  for (int v399 = 0; v399 < 1; v399 += 1) {	// L742
    for (int v400 = 0; v400 < 2; v400 += 1) {	// L743
      for (int v401 = 0; v401 < 2; v401 += 1) {	// L744
        for (int v402 = 0; v402 < 512; v402 += 1) {	// L745
          int8_t v403 = v376[0][v402][v400][v401];	// L746
          bool v404 = v403 > (int8_t)92;	// L747
          int8_t v405 = v404 ? v403 : (int8_t)92;	// L748
          v375[v399][v402][v400][v401] = v405;	// L749
        }
      }
    }
  }
  return ;	// L754
}

void main_graph_node14(
  int8_t v406[1][512][2][2],
  int8_t v407[512][3][3],
  int8_t v408[1][512][2][2]
) {	// L756
  #pragma HLS dataflow

  int8_t v409[1][512][4][4];	// L759
  #pragma HLS stream variable=v409 depth=10 type=fifo

  #pragma HLS bind_storage variable=v409 type=ram_t2p impl=bram

  for (int v410 = 0; v410 < 1; v410 += 1) {	// L760
    for (int v411 = 0; v411 < 4; v411 += 1) {	// L761
      for (int v412 = 0; v412 < 4; v412 += 1) {	// L762
        for (int v413 = 0; v413 < 512; v413 += 1) {	// L763
          int8_t v414;	// L764
          v414 = (int8_t)92;	// L765
          if (((-v411) + 1) >= 0 && ((-v412) + 1) >= 0) {	// L766
            int8_t v415 = v406[v410][v413][v411][v412];	// L767
            v414 = v415;	// L768
          }
          int8_t v416 = v414;	// L770
          v409[v410][v413][v411][v412] = v416;	// L771
        }
      }
    }
  }
  int8_t v417[1][512][2][2];	// L776
  #pragma HLS stream variable=v417 depth=10 type=fifo

  #pragma HLS bind_storage variable=v417 type=ram_t2p impl=bram

  int8_t v418[1][512][3][4];	// L777
  #pragma HLS array_partition variable=v418 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v418 type=ram_2p impl=bram

  int8_t v419[1][512][3][3];	// L778
  #pragma HLS array_partition variable=v419 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v419 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v419 type=ram_2p impl=lutram

  for (int v420 = 0; v420 < 1; v420 += 1) {	// L779
    for (int v421 = 0; v421 < 4; v421 += 1) {	// L780
      for (int v422 = 0; v422 < 4; v422 += 1) {	// L781
        for (int v423 = 0; v423 < 512; v423 += 1) {	// L782
          int8_t v424 = v418[v420][v423][1][v422];	// L783
          v418[v420][v423][0][v422] = v424;	// L784
          int8_t v425 = v418[v420][v423][2][v422];	// L785
          v418[v420][v423][1][v422] = v425;	// L786
          int8_t v426 = v409[v420][v423][v421][v422];	// L787
          v418[v420][v423][2][v422] = v426;	// L788
        }
        if ((v421 - 2) >= 0) {	// L790
          for (int v427 = 0; v427 < 512; v427 += 1) {	// L791
            for (int v428 = 0; v428 < 3; v428 += 1) {	// L792
              int8_t v429 = v419[v420][v427][v428][1];	// L793
              v419[v420][v427][v428][0] = v429;	// L794
              int8_t v430 = v419[v420][v427][v428][2];	// L795
              v419[v420][v427][v428][1] = v430;	// L796
              int8_t v431 = v418[v420][v427][v428][v422];	// L797
              v419[v420][v427][v428][2] = v431;	// L798
            }
          }
          if ((v422 - 2) >= 0) {	// L801
            int8_t v432[512];	// L802
            #pragma HLS bind_storage variable=v432 type=ram_2p impl=bram

            for (int v433 = 0; v433 < 512; v433 += 1) {	// L803
              #pragma HLS pipeline II=1
              for (int v434 = 0; v434 < 1; v434 += 1) {	// L804
                v432[(v433 + v434)] = (int8_t)0;	// L805
                for (int v435 = 0; v435 < 3; v435 += 1) {	// L806
                  for (int v436 = 0; v436 < 3; v436 += 1) {	// L807
                    int8_t v437 = v419[v420][(v433 + v434)][v435][v436];	// L808
                    int8_t v438 = v407[(v433 + v434)][v435][v436];	// L809
                    int8_t v439 = v437 * v438;	// L810
                    int8_t v440 = v432[(v433 + v434)];	// L811
                    int8_t v441 = v440 + v439;	// L812
                    v432[(v433 + v434)] = v441;	// L813
                  }
                }
                int8_t v442 = v432[(v433 + v434)];	// L816
                v417[v420][(v433 + v434)][(v421 - 2)][(v422 - 2)] = v442;	// L817
              }
            }
          }
        }
      }
    }
  }
  for (int v443 = 0; v443 < 1; v443 += 1) {	// L825
    for (int v444 = 0; v444 < 2; v444 += 1) {	// L826
      for (int v445 = 0; v445 < 2; v445 += 1) {	// L827
        for (int v446 = 0; v446 < 512; v446 += 1) {	// L828
          int8_t v447 = v417[0][v446][v444][v445];	// L829
          bool v448 = v447 > (int8_t)92;	// L830
          int8_t v449 = v448 ? v447 : (int8_t)92;	// L831
          v408[v443][v446][v444][v445] = v449;	// L832
        }
      }
    }
  }
  return ;	// L837
}

void main_graph_node15(
  int8_t v450[512][512][1][1],
  int8_t v451[1][512][2][2],
  int8_t v452[1][512][2][2]
) {	// L839
  #pragma HLS dataflow

  int8_t v453[1][512][2][2];	// L842
  #pragma HLS stream variable=v453 depth=10 type=fifo

  #pragma HLS bind_storage variable=v453 type=ram_t2p impl=bram

  int8_t v454[1][512][1][2];	// L843
  #pragma HLS bind_storage variable=v454 type=ram_2p impl=bram

  int8_t v455[1][512][1][1];	// L844
  #pragma HLS array_partition variable=v455 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v455 type=ram_2p impl=lutram

  for (int v456 = 0; v456 < 1; v456 += 1) {	// L845
    for (int v457 = 0; v457 < 2; v457 += 1) {	// L846
      for (int v458 = 0; v458 < 2; v458 += 1) {	// L847
        for (int v459 = 0; v459 < 512; v459 += 1) {	// L848
          int8_t v460 = v451[v456][v459][v457][v458];	// L849
          v454[v456][v459][0][v458] = v460;	// L850
        }
        if (v457 >= 0) {	// L852
          for (int v461 = 0; v461 < 512; v461 += 1) {	// L853
            for (int v462 = 0; v462 < 1; v462 += 1) {	// L854
              int8_t v463 = v454[v456][v461][v462][v458];	// L855
              v455[v456][v461][v462][0] = v463;	// L856
            }
          }
          if (v458 >= 0) {	// L859
            int8_t v464[512];	// L860
            #pragma HLS bind_storage variable=v464 type=ram_2p impl=bram

            for (int v465 = 0; v465 < 512; v465 += 1) {	// L861
              v464[v465] = (int8_t)0;	// L862
              for (int v466 = 0; v466 < 32; v466 += 1) {	// L863
                #pragma HLS pipeline II=1
                for (int v467 = 0; v467 < 16; v467 += 1) {	// L864
                  for (int v468 = 0; v468 < 1; v468 += 1) {	// L865
                    for (int v469 = 0; v469 < 1; v469 += 1) {	// L866
                      int8_t v470 = v455[v456][(v467 + (v466 * 16))][v468][v469];	// L867
                      int8_t v471 = v450[v465][(v467 + (v466 * 16))][v468][v469];	// L868
                      int8_t v472 = v470 * v471;	// L869
                      int8_t v473 = v464[v465];	// L870
                      int8_t v474 = v473 + v472;	// L871
                      v464[v465] = v474;	// L872
                    }
                  }
                }
              }
              int8_t v475 = v464[v465];	// L877
              v453[v456][v465][v457][v458] = v475;	// L878
            }
          }
        }
      }
    }
  }
  for (int v476 = 0; v476 < 1; v476 += 1) {	// L885
    for (int v477 = 0; v477 < 2; v477 += 1) {	// L886
      for (int v478 = 0; v478 < 2; v478 += 1) {	// L887
        for (int v479 = 0; v479 < 512; v479 += 1) {	// L888
          int8_t v480 = v453[0][v479][v477][v478];	// L889
          bool v481 = v480 > (int8_t)92;	// L890
          int8_t v482 = v481 ? v480 : (int8_t)92;	// L891
          v452[v476][v479][v477][v478] = v482;	// L892
        }
      }
    }
  }
  return ;	// L897
}

void main_graph_node16(
  int8_t v483[512][3][3],
  int8_t v484[1][512][2][2],
  int8_t v485[1][512][2][2]
) {	// L899
  #pragma HLS dataflow

  int8_t v486[1][512][4][4];	// L902
  #pragma HLS stream variable=v486 depth=10 type=fifo

  #pragma HLS bind_storage variable=v486 type=ram_t2p impl=bram

  for (int v487 = 0; v487 < 1; v487 += 1) {	// L903
    for (int v488 = 0; v488 < 4; v488 += 1) {	// L904
      for (int v489 = 0; v489 < 4; v489 += 1) {	// L905
        for (int v490 = 0; v490 < 512; v490 += 1) {	// L906
          int8_t v491;	// L907
          v491 = (int8_t)92;	// L908
          if (((-v488) + 1) >= 0 && ((-v489) + 1) >= 0) {	// L909
            int8_t v492 = v484[v487][v490][v488][v489];	// L910
            v491 = v492;	// L911
          }
          int8_t v493 = v491;	// L913
          v486[v487][v490][v488][v489] = v493;	// L914
        }
      }
    }
  }
  int8_t v494[1][512][2][2];	// L919
  #pragma HLS stream variable=v494 depth=10 type=fifo

  #pragma HLS bind_storage variable=v494 type=ram_t2p impl=bram

  int8_t v495[1][512][3][4];	// L920
  #pragma HLS array_partition variable=v495 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v495 type=ram_2p impl=bram

  int8_t v496[1][512][3][3];	// L921
  #pragma HLS array_partition variable=v496 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v496 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v496 type=ram_2p impl=lutram

  for (int v497 = 0; v497 < 1; v497 += 1) {	// L922
    for (int v498 = 0; v498 < 4; v498 += 1) {	// L923
      for (int v499 = 0; v499 < 4; v499 += 1) {	// L924
        for (int v500 = 0; v500 < 512; v500 += 1) {	// L925
          int8_t v501 = v495[v497][v500][1][v499];	// L926
          v495[v497][v500][0][v499] = v501;	// L927
          int8_t v502 = v495[v497][v500][2][v499];	// L928
          v495[v497][v500][1][v499] = v502;	// L929
          int8_t v503 = v486[v497][v500][v498][v499];	// L930
          v495[v497][v500][2][v499] = v503;	// L931
        }
        if ((v498 - 2) >= 0) {	// L933
          for (int v504 = 0; v504 < 512; v504 += 1) {	// L934
            for (int v505 = 0; v505 < 3; v505 += 1) {	// L935
              int8_t v506 = v496[v497][v504][v505][1];	// L936
              v496[v497][v504][v505][0] = v506;	// L937
              int8_t v507 = v496[v497][v504][v505][2];	// L938
              v496[v497][v504][v505][1] = v507;	// L939
              int8_t v508 = v495[v497][v504][v505][v499];	// L940
              v496[v497][v504][v505][2] = v508;	// L941
            }
          }
          if ((v499 - 2) >= 0) {	// L944
            int8_t v509[512];	// L945
            #pragma HLS bind_storage variable=v509 type=ram_2p impl=bram

            for (int v510 = 0; v510 < 512; v510 += 1) {	// L946
              #pragma HLS pipeline II=1
              for (int v511 = 0; v511 < 1; v511 += 1) {	// L947
                v509[(v510 + v511)] = (int8_t)0;	// L948
                for (int v512 = 0; v512 < 3; v512 += 1) {	// L949
                  for (int v513 = 0; v513 < 3; v513 += 1) {	// L950
                    int8_t v514 = v496[v497][(v510 + v511)][v512][v513];	// L951
                    int8_t v515 = v483[(v510 + v511)][v512][v513];	// L952
                    int8_t v516 = v514 * v515;	// L953
                    int8_t v517 = v509[(v510 + v511)];	// L954
                    int8_t v518 = v517 + v516;	// L955
                    v509[(v510 + v511)] = v518;	// L956
                  }
                }
                int8_t v519 = v509[(v510 + v511)];	// L959
                v494[v497][(v510 + v511)][(v498 - 2)][(v499 - 2)] = v519;	// L960
              }
            }
          }
        }
      }
    }
  }
  for (int v520 = 0; v520 < 1; v520 += 1) {	// L968
    for (int v521 = 0; v521 < 2; v521 += 1) {	// L969
      for (int v522 = 0; v522 < 2; v522 += 1) {	// L970
        for (int v523 = 0; v523 < 512; v523 += 1) {	// L971
          int8_t v524 = v494[0][v523][v521][v522];	// L972
          bool v525 = v524 > (int8_t)92;	// L973
          int8_t v526 = v525 ? v524 : (int8_t)92;	// L974
          v485[v520][v523][v521][v522] = v526;	// L975
        }
      }
    }
  }
  return ;	// L980
}

void main_graph_node17(
  int8_t v527[512][512][1][1],
  int8_t v528[1][512][2][2],
  int8_t v529[1][512][2][2]
) {	// L982
  #pragma HLS dataflow

  int8_t v530[1][512][2][2];	// L985
  #pragma HLS stream variable=v530 depth=10 type=fifo

  #pragma HLS bind_storage variable=v530 type=ram_t2p impl=bram

  int8_t v531[1][512][1][2];	// L986
  #pragma HLS bind_storage variable=v531 type=ram_2p impl=bram

  int8_t v532[1][512][1][1];	// L987
  #pragma HLS array_partition variable=v532 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v532 type=ram_2p impl=lutram

  for (int v533 = 0; v533 < 1; v533 += 1) {	// L988
    for (int v534 = 0; v534 < 2; v534 += 1) {	// L989
      for (int v535 = 0; v535 < 2; v535 += 1) {	// L990
        for (int v536 = 0; v536 < 512; v536 += 1) {	// L991
          int8_t v537 = v528[v533][v536][v534][v535];	// L992
          v531[v533][v536][0][v535] = v537;	// L993
        }
        if (v534 >= 0) {	// L995
          for (int v538 = 0; v538 < 512; v538 += 1) {	// L996
            for (int v539 = 0; v539 < 1; v539 += 1) {	// L997
              int8_t v540 = v531[v533][v538][v539][v535];	// L998
              v532[v533][v538][v539][0] = v540;	// L999
            }
          }
          if (v535 >= 0) {	// L1002
            int8_t v541[512];	// L1003
            #pragma HLS bind_storage variable=v541 type=ram_2p impl=bram

            for (int v542 = 0; v542 < 512; v542 += 1) {	// L1004
              v541[v542] = (int8_t)0;	// L1005
              for (int v543 = 0; v543 < 32; v543 += 1) {	// L1006
                #pragma HLS pipeline II=1
                for (int v544 = 0; v544 < 16; v544 += 1) {	// L1007
                  for (int v545 = 0; v545 < 1; v545 += 1) {	// L1008
                    for (int v546 = 0; v546 < 1; v546 += 1) {	// L1009
                      int8_t v547 = v532[v533][(v544 + (v543 * 16))][v545][v546];	// L1010
                      int8_t v548 = v527[v542][(v544 + (v543 * 16))][v545][v546];	// L1011
                      int8_t v549 = v547 * v548;	// L1012
                      int8_t v550 = v541[v542];	// L1013
                      int8_t v551 = v550 + v549;	// L1014
                      v541[v542] = v551;	// L1015
                    }
                  }
                }
              }
              int8_t v552 = v541[v542];	// L1020
              v530[v533][v542][v534][v535] = v552;	// L1021
            }
          }
        }
      }
    }
  }
  for (int v553 = 0; v553 < 1; v553 += 1) {	// L1028
    for (int v554 = 0; v554 < 2; v554 += 1) {	// L1029
      for (int v555 = 0; v555 < 2; v555 += 1) {	// L1030
        for (int v556 = 0; v556 < 512; v556 += 1) {	// L1031
          int8_t v557 = v530[0][v556][v554][v555];	// L1032
          bool v558 = v557 > (int8_t)92;	// L1033
          int8_t v559 = v558 ? v557 : (int8_t)92;	// L1034
          v529[v553][v556][v554][v555] = v559;	// L1035
        }
      }
    }
  }
  return ;	// L1040
}

void main_graph_node18(
  int8_t v560[512][3][3],
  int8_t v561[1][512][2][2],
  int8_t v562[1][512][2][2]
) {	// L1042
  #pragma HLS dataflow

  int8_t v563[1][512][4][4];	// L1045
  #pragma HLS stream variable=v563 depth=10 type=fifo

  #pragma HLS bind_storage variable=v563 type=ram_t2p impl=bram

  for (int v564 = 0; v564 < 1; v564 += 1) {	// L1046
    for (int v565 = 0; v565 < 4; v565 += 1) {	// L1047
      for (int v566 = 0; v566 < 4; v566 += 1) {	// L1048
        for (int v567 = 0; v567 < 512; v567 += 1) {	// L1049
          int8_t v568;	// L1050
          v568 = (int8_t)92;	// L1051
          if (((-v565) + 1) >= 0 && ((-v566) + 1) >= 0) {	// L1052
            int8_t v569 = v561[v564][v567][v565][v566];	// L1053
            v568 = v569;	// L1054
          }
          int8_t v570 = v568;	// L1056
          v563[v564][v567][v565][v566] = v570;	// L1057
        }
      }
    }
  }
  int8_t v571[1][512][2][2];	// L1062
  #pragma HLS stream variable=v571 depth=10 type=fifo

  #pragma HLS bind_storage variable=v571 type=ram_t2p impl=bram

  int8_t v572[1][512][3][4];	// L1063
  #pragma HLS array_partition variable=v572 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v572 type=ram_2p impl=bram

  int8_t v573[1][512][3][3];	// L1064
  #pragma HLS array_partition variable=v573 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v573 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v573 type=ram_2p impl=lutram

  for (int v574 = 0; v574 < 1; v574 += 1) {	// L1065
    for (int v575 = 0; v575 < 4; v575 += 1) {	// L1066
      for (int v576 = 0; v576 < 4; v576 += 1) {	// L1067
        for (int v577 = 0; v577 < 512; v577 += 1) {	// L1068
          int8_t v578 = v572[v574][v577][1][v576];	// L1069
          v572[v574][v577][0][v576] = v578;	// L1070
          int8_t v579 = v572[v574][v577][2][v576];	// L1071
          v572[v574][v577][1][v576] = v579;	// L1072
          int8_t v580 = v563[v574][v577][v575][v576];	// L1073
          v572[v574][v577][2][v576] = v580;	// L1074
        }
        if ((v575 - 2) >= 0) {	// L1076
          for (int v581 = 0; v581 < 512; v581 += 1) {	// L1077
            for (int v582 = 0; v582 < 3; v582 += 1) {	// L1078
              int8_t v583 = v573[v574][v581][v582][1];	// L1079
              v573[v574][v581][v582][0] = v583;	// L1080
              int8_t v584 = v573[v574][v581][v582][2];	// L1081
              v573[v574][v581][v582][1] = v584;	// L1082
              int8_t v585 = v572[v574][v581][v582][v576];	// L1083
              v573[v574][v581][v582][2] = v585;	// L1084
            }
          }
          if ((v576 - 2) >= 0) {	// L1087
            int8_t v586[512];	// L1088
            #pragma HLS bind_storage variable=v586 type=ram_2p impl=bram

            for (int v587 = 0; v587 < 512; v587 += 1) {	// L1089
              #pragma HLS pipeline II=1
              for (int v588 = 0; v588 < 1; v588 += 1) {	// L1090
                v586[(v587 + v588)] = (int8_t)0;	// L1091
                for (int v589 = 0; v589 < 3; v589 += 1) {	// L1092
                  for (int v590 = 0; v590 < 3; v590 += 1) {	// L1093
                    int8_t v591 = v573[v574][(v587 + v588)][v589][v590];	// L1094
                    int8_t v592 = v560[(v587 + v588)][v589][v590];	// L1095
                    int8_t v593 = v591 * v592;	// L1096
                    int8_t v594 = v586[(v587 + v588)];	// L1097
                    int8_t v595 = v594 + v593;	// L1098
                    v586[(v587 + v588)] = v595;	// L1099
                  }
                }
                int8_t v596 = v586[(v587 + v588)];	// L1102
                v571[v574][(v587 + v588)][(v575 - 2)][(v576 - 2)] = v596;	// L1103
              }
            }
          }
        }
      }
    }
  }
  for (int v597 = 0; v597 < 1; v597 += 1) {	// L1111
    for (int v598 = 0; v598 < 2; v598 += 1) {	// L1112
      for (int v599 = 0; v599 < 2; v599 += 1) {	// L1113
        for (int v600 = 0; v600 < 512; v600 += 1) {	// L1114
          int8_t v601 = v571[0][v600][v598][v599];	// L1115
          bool v602 = v601 > (int8_t)92;	// L1116
          int8_t v603 = v602 ? v601 : (int8_t)92;	// L1117
          v562[v597][v600][v598][v599] = v603;	// L1118
        }
      }
    }
  }
  return ;	// L1123
}

void main_graph_node19(
  int8_t v604[1][256][2][2],
  int8_t v605[512][256][1][1],
  int8_t v606[1][512][2][2]
) {	// L1125
  #pragma HLS dataflow

  int8_t v607[1][512][2][2];	// L1128
  #pragma HLS stream variable=v607 depth=10 type=fifo

  #pragma HLS bind_storage variable=v607 type=ram_t2p impl=bram

  int8_t v608[1][256][1][2];	// L1129
  #pragma HLS bind_storage variable=v608 type=ram_2p impl=bram

  int8_t v609[1][256][1][1];	// L1130
  #pragma HLS array_partition variable=v609 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v609 type=ram_2p impl=lutram

  for (int v610 = 0; v610 < 1; v610 += 1) {	// L1131
    for (int v611 = 0; v611 < 2; v611 += 1) {	// L1132
      for (int v612 = 0; v612 < 2; v612 += 1) {	// L1133
        for (int v613 = 0; v613 < 256; v613 += 1) {	// L1134
          int8_t v614 = v604[v610][v613][v611][v612];	// L1135
          v608[v610][v613][0][v612] = v614;	// L1136
        }
        if (v611 >= 0) {	// L1138
          for (int v615 = 0; v615 < 256; v615 += 1) {	// L1139
            for (int v616 = 0; v616 < 1; v616 += 1) {	// L1140
              int8_t v617 = v608[v610][v615][v616][v612];	// L1141
              v609[v610][v615][v616][0] = v617;	// L1142
            }
          }
          if (v612 >= 0) {	// L1145
            int8_t v618[512];	// L1146
            #pragma HLS bind_storage variable=v618 type=ram_2p impl=bram

            for (int v619 = 0; v619 < 512; v619 += 1) {	// L1147
              v618[v619] = (int8_t)0;	// L1148
              for (int v620 = 0; v620 < 32; v620 += 1) {	// L1149
                #pragma HLS pipeline II=1
                for (int v621 = 0; v621 < 8; v621 += 1) {	// L1150
                  for (int v622 = 0; v622 < 1; v622 += 1) {	// L1151
                    for (int v623 = 0; v623 < 1; v623 += 1) {	// L1152
                      int8_t v624 = v609[v610][(v621 + (v620 * 8))][v622][v623];	// L1153
                      int8_t v625 = v605[v619][(v621 + (v620 * 8))][v622][v623];	// L1154
                      int8_t v626 = v624 * v625;	// L1155
                      int8_t v627 = v618[v619];	// L1156
                      int8_t v628 = v627 + v626;	// L1157
                      v618[v619] = v628;	// L1158
                    }
                  }
                }
              }
              int8_t v629 = v618[v619];	// L1163
              v607[v610][v619][v611][v612] = v629;	// L1164
            }
          }
        }
      }
    }
  }
  for (int v630 = 0; v630 < 1; v630 += 1) {	// L1171
    for (int v631 = 0; v631 < 2; v631 += 1) {	// L1172
      for (int v632 = 0; v632 < 2; v632 += 1) {	// L1173
        for (int v633 = 0; v633 < 512; v633 += 1) {	// L1174
          int8_t v634 = v607[0][v633][v631][v632];	// L1175
          bool v635 = v634 > (int8_t)92;	// L1176
          int8_t v636 = v635 ? v634 : (int8_t)92;	// L1177
          v606[v630][v633][v631][v632] = v636;	// L1178
        }
      }
    }
  }
  return ;	// L1183
}

void main_graph_node20(
  int8_t v637[256][3][3],
  int8_t v638[1][256][4][4],
  int8_t v639[1][256][2][2]
) {	// L1185
  #pragma HLS dataflow

  int8_t v640[1][256][6][6];	// L1188
  #pragma HLS stream variable=v640 depth=10 type=fifo

  #pragma HLS bind_storage variable=v640 type=ram_t2p impl=bram

  for (int v641 = 0; v641 < 1; v641 += 1) {	// L1189
    for (int v642 = 0; v642 < 6; v642 += 1) {	// L1190
      for (int v643 = 0; v643 < 6; v643 += 1) {	// L1191
        for (int v644 = 0; v644 < 256; v644 += 1) {	// L1192
          int8_t v645;	// L1193
          v645 = (int8_t)92;	// L1194
          if (((-v642) + 3) >= 0 && ((-v643) + 3) >= 0) {	// L1195
            int8_t v646 = v638[v641][v644][v642][v643];	// L1196
            v645 = v646;	// L1197
          }
          int8_t v647 = v645;	// L1199
          v640[v641][v644][v642][v643] = v647;	// L1200
        }
      }
    }
  }
  int8_t v648[1][256][2][2];	// L1205
  #pragma HLS stream variable=v648 depth=10 type=fifo

  #pragma HLS bind_storage variable=v648 type=ram_t2p impl=bram

  int8_t v649[1][256][3][6];	// L1206
  #pragma HLS array_partition variable=v649 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v649 type=ram_2p impl=bram

  int8_t v650[1][256][3][3];	// L1207
  #pragma HLS array_partition variable=v650 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v650 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v650 type=ram_2p impl=lutram

  for (int v651 = 0; v651 < 1; v651 += 1) {	// L1208
    for (int v652 = 0; v652 < 6; v652 += 1) {	// L1209
      for (int v653 = 0; v653 < 6; v653 += 1) {	// L1210
        for (int v654 = 0; v654 < 256; v654 += 1) {	// L1211
          int8_t v655 = v649[v651][v654][1][v653];	// L1212
          v649[v651][v654][0][v653] = v655;	// L1213
          int8_t v656 = v649[v651][v654][2][v653];	// L1214
          v649[v651][v654][1][v653] = v656;	// L1215
          int8_t v657 = v640[v651][v654][v652][v653];	// L1216
          v649[v651][v654][2][v653] = v657;	// L1217
        }
        if ((v652 - 4) >= 0) {	// L1219
          for (int v658 = 0; v658 < 256; v658 += 1) {	// L1220
            for (int v659 = 0; v659 < 3; v659 += 1) {	// L1221
              int8_t v660 = v650[v651][v658][v659][1];	// L1222
              v650[v651][v658][v659][0] = v660;	// L1223
              int8_t v661 = v650[v651][v658][v659][2];	// L1224
              v650[v651][v658][v659][1] = v661;	// L1225
              int8_t v662 = v649[v651][v658][v659][v653];	// L1226
              v650[v651][v658][v659][2] = v662;	// L1227
            }
          }
          if ((v653 - 4) >= 0) {	// L1230
            int8_t v663[256];	// L1231
            #pragma HLS bind_storage variable=v663 type=ram_2p impl=bram

            for (int v664 = 0; v664 < 256; v664 += 1) {	// L1232
              #pragma HLS pipeline II=1
              for (int v665 = 0; v665 < 1; v665 += 1) {	// L1233
                v663[(v664 + v665)] = (int8_t)0;	// L1234
                for (int v666 = 0; v666 < 3; v666 += 1) {	// L1235
                  for (int v667 = 0; v667 < 3; v667 += 1) {	// L1236
                    int8_t v668 = v650[v651][(v664 + v665)][v666][v667];	// L1237
                    int8_t v669 = v637[(v664 + v665)][v666][v667];	// L1238
                    int8_t v670 = v668 * v669;	// L1239
                    int8_t v671 = v663[(v664 + v665)];	// L1240
                    int8_t v672 = v671 + v670;	// L1241
                    v663[(v664 + v665)] = v672;	// L1242
                  }
                }
                int8_t v673 = v663[(v664 + v665)];	// L1245
                v648[v651][(v664 + v665)][(v652 - 4)][(v653 - 4)] = v673;	// L1246
              }
            }
          }
        }
      }
    }
  }
  for (int v674 = 0; v674 < 1; v674 += 1) {	// L1254
    for (int v675 = 0; v675 < 2; v675 += 1) {	// L1255
      for (int v676 = 0; v676 < 2; v676 += 1) {	// L1256
        for (int v677 = 0; v677 < 256; v677 += 1) {	// L1257
          int8_t v678 = v648[0][v677][v675][v676];	// L1258
          bool v679 = v678 > (int8_t)92;	// L1259
          int8_t v680 = v679 ? v678 : (int8_t)92;	// L1260
          v639[v674][v677][v675][v676] = v680;	// L1261
        }
      }
    }
  }
  return ;	// L1266
}

void main_graph_node21(
  int8_t v681[1][256][4][4],
  int8_t v682[256][256][1][1],
  int8_t v683[1][256][4][4]
) {	// L1268
  #pragma HLS dataflow

  int8_t v684[1][256][4][4];	// L1271
  #pragma HLS stream variable=v684 depth=10 type=fifo

  #pragma HLS bind_storage variable=v684 type=ram_t2p impl=bram

  int8_t v685[1][256][1][4];	// L1272
  #pragma HLS bind_storage variable=v685 type=ram_2p impl=bram

  int8_t v686[1][256][1][1];	// L1273
  #pragma HLS array_partition variable=v686 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v686 type=ram_2p impl=lutram

  for (int v687 = 0; v687 < 1; v687 += 1) {	// L1274
    for (int v688 = 0; v688 < 4; v688 += 1) {	// L1275
      for (int v689 = 0; v689 < 4; v689 += 1) {	// L1276
        for (int v690 = 0; v690 < 256; v690 += 1) {	// L1277
          int8_t v691 = v681[v687][v690][v688][v689];	// L1278
          v685[v687][v690][0][v689] = v691;	// L1279
        }
        if (v688 >= 0) {	// L1281
          for (int v692 = 0; v692 < 256; v692 += 1) {	// L1282
            for (int v693 = 0; v693 < 1; v693 += 1) {	// L1283
              int8_t v694 = v685[v687][v692][v693][v689];	// L1284
              v686[v687][v692][v693][0] = v694;	// L1285
            }
          }
          if (v689 >= 0) {	// L1288
            int8_t v695[256];	// L1289
            #pragma HLS bind_storage variable=v695 type=ram_2p impl=bram

            for (int v696 = 0; v696 < 256; v696 += 1) {	// L1290
              v695[v696] = (int8_t)0;	// L1291
              for (int v697 = 0; v697 < 16; v697 += 1) {	// L1292
                #pragma HLS pipeline II=1
                for (int v698 = 0; v698 < 16; v698 += 1) {	// L1293
                  for (int v699 = 0; v699 < 1; v699 += 1) {	// L1294
                    for (int v700 = 0; v700 < 1; v700 += 1) {	// L1295
                      int8_t v701 = v686[v687][(v698 + (v697 * 16))][v699][v700];	// L1296
                      int8_t v702 = v682[v696][(v698 + (v697 * 16))][v699][v700];	// L1297
                      int8_t v703 = v701 * v702;	// L1298
                      int8_t v704 = v695[v696];	// L1299
                      int8_t v705 = v704 + v703;	// L1300
                      v695[v696] = v705;	// L1301
                    }
                  }
                }
              }
              int8_t v706 = v695[v696];	// L1306
              v684[v687][v696][v688][v689] = v706;	// L1307
            }
          }
        }
      }
    }
  }
  for (int v707 = 0; v707 < 1; v707 += 1) {	// L1314
    for (int v708 = 0; v708 < 4; v708 += 1) {	// L1315
      for (int v709 = 0; v709 < 4; v709 += 1) {	// L1316
        for (int v710 = 0; v710 < 256; v710 += 1) {	// L1317
          int8_t v711 = v684[0][v710][v708][v709];	// L1318
          bool v712 = v711 > (int8_t)92;	// L1319
          int8_t v713 = v712 ? v711 : (int8_t)92;	// L1320
          v683[v707][v710][v708][v709] = v713;	// L1321
        }
      }
    }
  }
  return ;	// L1326
}

void main_graph_node22(
  int8_t v714[256][3][3],
  int8_t v715[1][256][4][4],
  int8_t v716[1][256][4][4]
) {	// L1328
  #pragma HLS dataflow

  int8_t v717[1][256][6][6];	// L1331
  #pragma HLS stream variable=v717 depth=10 type=fifo

  #pragma HLS bind_storage variable=v717 type=ram_t2p impl=bram

  for (int v718 = 0; v718 < 1; v718 += 1) {	// L1332
    for (int v719 = 0; v719 < 6; v719 += 1) {	// L1333
      for (int v720 = 0; v720 < 6; v720 += 1) {	// L1334
        for (int v721 = 0; v721 < 256; v721 += 1) {	// L1335
          int8_t v722;	// L1336
          v722 = (int8_t)92;	// L1337
          if (((-v719) + 3) >= 0 && ((-v720) + 3) >= 0) {	// L1338
            int8_t v723 = v715[v718][v721][v719][v720];	// L1339
            v722 = v723;	// L1340
          }
          int8_t v724 = v722;	// L1342
          v717[v718][v721][v719][v720] = v724;	// L1343
        }
      }
    }
  }
  int8_t v725[1][256][4][4];	// L1348
  #pragma HLS stream variable=v725 depth=10 type=fifo

  #pragma HLS bind_storage variable=v725 type=ram_t2p impl=bram

  int8_t v726[1][256][3][6];	// L1349
  #pragma HLS array_partition variable=v726 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v726 type=ram_2p impl=bram

  int8_t v727[1][256][3][3];	// L1350
  #pragma HLS array_partition variable=v727 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v727 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v727 type=ram_2p impl=lutram

  for (int v728 = 0; v728 < 1; v728 += 1) {	// L1351
    for (int v729 = 0; v729 < 6; v729 += 1) {	// L1352
      for (int v730 = 0; v730 < 6; v730 += 1) {	// L1353
        for (int v731 = 0; v731 < 256; v731 += 1) {	// L1354
          int8_t v732 = v726[v728][v731][1][v730];	// L1355
          v726[v728][v731][0][v730] = v732;	// L1356
          int8_t v733 = v726[v728][v731][2][v730];	// L1357
          v726[v728][v731][1][v730] = v733;	// L1358
          int8_t v734 = v717[v728][v731][v729][v730];	// L1359
          v726[v728][v731][2][v730] = v734;	// L1360
        }
        if ((v729 - 2) >= 0) {	// L1362
          for (int v735 = 0; v735 < 256; v735 += 1) {	// L1363
            for (int v736 = 0; v736 < 3; v736 += 1) {	// L1364
              int8_t v737 = v727[v728][v735][v736][1];	// L1365
              v727[v728][v735][v736][0] = v737;	// L1366
              int8_t v738 = v727[v728][v735][v736][2];	// L1367
              v727[v728][v735][v736][1] = v738;	// L1368
              int8_t v739 = v726[v728][v735][v736][v730];	// L1369
              v727[v728][v735][v736][2] = v739;	// L1370
            }
          }
          if ((v730 - 2) >= 0) {	// L1373
            int8_t v740[256];	// L1374
            #pragma HLS bind_storage variable=v740 type=ram_2p impl=bram

            for (int v741 = 0; v741 < 256; v741 += 1) {	// L1375
              #pragma HLS pipeline II=1
              for (int v742 = 0; v742 < 1; v742 += 1) {	// L1376
                v740[(v741 + v742)] = (int8_t)0;	// L1377
                for (int v743 = 0; v743 < 3; v743 += 1) {	// L1378
                  for (int v744 = 0; v744 < 3; v744 += 1) {	// L1379
                    int8_t v745 = v727[v728][(v741 + v742)][v743][v744];	// L1380
                    int8_t v746 = v714[(v741 + v742)][v743][v744];	// L1381
                    int8_t v747 = v745 * v746;	// L1382
                    int8_t v748 = v740[(v741 + v742)];	// L1383
                    int8_t v749 = v748 + v747;	// L1384
                    v740[(v741 + v742)] = v749;	// L1385
                  }
                }
                int8_t v750 = v740[(v741 + v742)];	// L1388
                v725[v728][(v741 + v742)][(v729 - 2)][(v730 - 2)] = v750;	// L1389
              }
            }
          }
        }
      }
    }
  }
  for (int v751 = 0; v751 < 1; v751 += 1) {	// L1397
    for (int v752 = 0; v752 < 4; v752 += 1) {	// L1398
      for (int v753 = 0; v753 < 4; v753 += 1) {	// L1399
        for (int v754 = 0; v754 < 256; v754 += 1) {	// L1400
          int8_t v755 = v725[0][v754][v752][v753];	// L1401
          bool v756 = v755 > (int8_t)92;	// L1402
          int8_t v757 = v756 ? v755 : (int8_t)92;	// L1403
          v716[v751][v754][v752][v753] = v757;	// L1404
        }
      }
    }
  }
  return ;	// L1409
}

void main_graph_node23(
  int8_t v758[256][128][1][1],
  int8_t v759[1][128][4][4],
  int8_t v760[1][256][4][4]
) {	// L1411
  #pragma HLS dataflow

  int8_t v761[1][256][4][4];	// L1414
  #pragma HLS stream variable=v761 depth=10 type=fifo

  #pragma HLS bind_storage variable=v761 type=ram_t2p impl=bram

  int8_t v762[1][128][1][4];	// L1415
  #pragma HLS bind_storage variable=v762 type=ram_2p impl=bram

  int8_t v763[1][128][1][1];	// L1416
  #pragma HLS array_partition variable=v763 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v763 type=ram_2p impl=lutram

  for (int v764 = 0; v764 < 1; v764 += 1) {	// L1417
    for (int v765 = 0; v765 < 4; v765 += 1) {	// L1418
      for (int v766 = 0; v766 < 4; v766 += 1) {	// L1419
        for (int v767 = 0; v767 < 128; v767 += 1) {	// L1420
          int8_t v768 = v759[v764][v767][v765][v766];	// L1421
          v762[v764][v767][0][v766] = v768;	// L1422
        }
        if (v765 >= 0) {	// L1424
          for (int v769 = 0; v769 < 128; v769 += 1) {	// L1425
            for (int v770 = 0; v770 < 1; v770 += 1) {	// L1426
              int8_t v771 = v762[v764][v769][v770][v766];	// L1427
              v763[v764][v769][v770][0] = v771;	// L1428
            }
          }
          if (v766 >= 0) {	// L1431
            int8_t v772[256];	// L1432
            #pragma HLS bind_storage variable=v772 type=ram_2p impl=bram

            for (int v773 = 0; v773 < 256; v773 += 1) {	// L1433
              v772[v773] = (int8_t)0;	// L1434
              for (int v774 = 0; v774 < 16; v774 += 1) {	// L1435
                #pragma HLS pipeline II=1
                for (int v775 = 0; v775 < 8; v775 += 1) {	// L1436
                  for (int v776 = 0; v776 < 1; v776 += 1) {	// L1437
                    for (int v777 = 0; v777 < 1; v777 += 1) {	// L1438
                      int8_t v778 = v763[v764][(v775 + (v774 * 8))][v776][v777];	// L1439
                      int8_t v779 = v758[v773][(v775 + (v774 * 8))][v776][v777];	// L1440
                      int8_t v780 = v778 * v779;	// L1441
                      int8_t v781 = v772[v773];	// L1442
                      int8_t v782 = v781 + v780;	// L1443
                      v772[v773] = v782;	// L1444
                    }
                  }
                }
              }
              int8_t v783 = v772[v773];	// L1449
              v761[v764][v773][v765][v766] = v783;	// L1450
            }
          }
        }
      }
    }
  }
  for (int v784 = 0; v784 < 1; v784 += 1) {	// L1457
    for (int v785 = 0; v785 < 4; v785 += 1) {	// L1458
      for (int v786 = 0; v786 < 4; v786 += 1) {	// L1459
        for (int v787 = 0; v787 < 256; v787 += 1) {	// L1460
          int8_t v788 = v761[0][v787][v785][v786];	// L1461
          bool v789 = v788 > (int8_t)92;	// L1462
          int8_t v790 = v789 ? v788 : (int8_t)92;	// L1463
          v760[v784][v787][v785][v786] = v790;	// L1464
        }
      }
    }
  }
  return ;	// L1469
}

void main_graph_node24(
  int8_t v791[1][128][8][8],
  int8_t v792[128][3][3],
  int8_t v793[1][128][4][4]
) {	// L1471
  #pragma HLS dataflow

  int8_t v794[1][128][10][10];	// L1474
  #pragma HLS stream variable=v794 depth=10 type=fifo

  #pragma HLS bind_storage variable=v794 type=ram_t2p impl=bram

  for (int v795 = 0; v795 < 1; v795 += 1) {	// L1475
    for (int v796 = 0; v796 < 10; v796 += 1) {	// L1476
      for (int v797 = 0; v797 < 10; v797 += 1) {	// L1477
        for (int v798 = 0; v798 < 128; v798 += 1) {	// L1478
          int8_t v799;	// L1479
          v799 = (int8_t)92;	// L1480
          if (((-v796) + 7) >= 0 && ((-v797) + 7) >= 0) {	// L1481
            int8_t v800 = v791[v795][v798][v796][v797];	// L1482
            v799 = v800;	// L1483
          }
          int8_t v801 = v799;	// L1485
          v794[v795][v798][v796][v797] = v801;	// L1486
        }
      }
    }
  }
  int8_t v802[1][128][4][4];	// L1491
  #pragma HLS stream variable=v802 depth=10 type=fifo

  #pragma HLS bind_storage variable=v802 type=ram_t2p impl=bram

  int8_t v803[1][128][3][10];	// L1492
  #pragma HLS array_partition variable=v803 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v803 type=ram_2p impl=bram

  int8_t v804[1][128][3][3];	// L1493
  #pragma HLS array_partition variable=v804 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v804 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v804 type=ram_2p impl=lutram

  for (int v805 = 0; v805 < 1; v805 += 1) {	// L1494
    for (int v806 = 0; v806 < 10; v806 += 1) {	// L1495
      for (int v807 = 0; v807 < 10; v807 += 1) {	// L1496
        for (int v808 = 0; v808 < 128; v808 += 1) {	// L1497
          int8_t v809 = v803[v805][v808][1][v807];	// L1498
          v803[v805][v808][0][v807] = v809;	// L1499
          int8_t v810 = v803[v805][v808][2][v807];	// L1500
          v803[v805][v808][1][v807] = v810;	// L1501
          int8_t v811 = v794[v805][v808][v806][v807];	// L1502
          v803[v805][v808][2][v807] = v811;	// L1503
        }
        if ((v806 - 6) >= 0) {	// L1505
          for (int v812 = 0; v812 < 128; v812 += 1) {	// L1506
            for (int v813 = 0; v813 < 3; v813 += 1) {	// L1507
              int8_t v814 = v804[v805][v812][v813][1];	// L1508
              v804[v805][v812][v813][0] = v814;	// L1509
              int8_t v815 = v804[v805][v812][v813][2];	// L1510
              v804[v805][v812][v813][1] = v815;	// L1511
              int8_t v816 = v803[v805][v812][v813][v807];	// L1512
              v804[v805][v812][v813][2] = v816;	// L1513
            }
          }
          if ((v807 - 6) >= 0) {	// L1516
            int8_t v817[128];	// L1517
            #pragma HLS bind_storage variable=v817 type=ram_2p impl=bram

            for (int v818 = 0; v818 < 128; v818 += 1) {	// L1518
              #pragma HLS pipeline II=1
              for (int v819 = 0; v819 < 1; v819 += 1) {	// L1519
                v817[(v818 + v819)] = (int8_t)0;	// L1520
                for (int v820 = 0; v820 < 3; v820 += 1) {	// L1521
                  for (int v821 = 0; v821 < 3; v821 += 1) {	// L1522
                    int8_t v822 = v804[v805][(v818 + v819)][v820][v821];	// L1523
                    int8_t v823 = v792[(v818 + v819)][v820][v821];	// L1524
                    int8_t v824 = v822 * v823;	// L1525
                    int8_t v825 = v817[(v818 + v819)];	// L1526
                    int8_t v826 = v825 + v824;	// L1527
                    v817[(v818 + v819)] = v826;	// L1528
                  }
                }
                int8_t v827 = v817[(v818 + v819)];	// L1531
                v802[v805][(v818 + v819)][(v806 - 6)][(v807 - 6)] = v827;	// L1532
              }
            }
          }
        }
      }
    }
  }
  for (int v828 = 0; v828 < 1; v828 += 1) {	// L1540
    for (int v829 = 0; v829 < 4; v829 += 1) {	// L1541
      for (int v830 = 0; v830 < 4; v830 += 1) {	// L1542
        for (int v831 = 0; v831 < 128; v831 += 1) {	// L1543
          int8_t v832 = v802[0][v831][v829][v830];	// L1544
          bool v833 = v832 > (int8_t)92;	// L1545
          int8_t v834 = v833 ? v832 : (int8_t)92;	// L1546
          v793[v828][v831][v829][v830] = v834;	// L1547
        }
      }
    }
  }
  return ;	// L1552
}

void main_graph_node25(
  int8_t v835[1][128][8][8],
  int8_t v836[128][128][1][1],
  int8_t v837[1][128][8][8]
) {	// L1554
  #pragma HLS dataflow

  int8_t v838[1][128][8][8];	// L1557
  #pragma HLS stream variable=v838 depth=10 type=fifo

  #pragma HLS bind_storage variable=v838 type=ram_t2p impl=bram

  int8_t v839[1][128][1][8];	// L1558
  #pragma HLS bind_storage variable=v839 type=ram_2p impl=bram

  int8_t v840[1][128][1][1];	// L1559
  #pragma HLS array_partition variable=v840 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v840 type=ram_2p impl=lutram

  for (int v841 = 0; v841 < 1; v841 += 1) {	// L1560
    for (int v842 = 0; v842 < 8; v842 += 1) {	// L1561
      for (int v843 = 0; v843 < 8; v843 += 1) {	// L1562
        for (int v844 = 0; v844 < 128; v844 += 1) {	// L1563
          int8_t v845 = v835[v841][v844][v842][v843];	// L1564
          v839[v841][v844][0][v843] = v845;	// L1565
        }
        if (v842 >= 0) {	// L1567
          for (int v846 = 0; v846 < 128; v846 += 1) {	// L1568
            for (int v847 = 0; v847 < 1; v847 += 1) {	// L1569
              int8_t v848 = v839[v841][v846][v847][v843];	// L1570
              v840[v841][v846][v847][0] = v848;	// L1571
            }
          }
          if (v843 >= 0) {	// L1574
            int8_t v849[128];	// L1575
            #pragma HLS bind_storage variable=v849 type=ram_2p impl=bram

            for (int v850 = 0; v850 < 128; v850 += 1) {	// L1576
              v849[v850] = (int8_t)0;	// L1577
              for (int v851 = 0; v851 < 8; v851 += 1) {	// L1578
                #pragma HLS pipeline II=1
                for (int v852 = 0; v852 < 16; v852 += 1) {	// L1579
                  for (int v853 = 0; v853 < 1; v853 += 1) {	// L1580
                    for (int v854 = 0; v854 < 1; v854 += 1) {	// L1581
                      int8_t v855 = v840[v841][(v852 + (v851 * 16))][v853][v854];	// L1582
                      int8_t v856 = v836[v850][(v852 + (v851 * 16))][v853][v854];	// L1583
                      int8_t v857 = v855 * v856;	// L1584
                      int8_t v858 = v849[v850];	// L1585
                      int8_t v859 = v858 + v857;	// L1586
                      v849[v850] = v859;	// L1587
                    }
                  }
                }
              }
              int8_t v860 = v849[v850];	// L1592
              v838[v841][v850][v842][v843] = v860;	// L1593
            }
          }
        }
      }
    }
  }
  for (int v861 = 0; v861 < 1; v861 += 1) {	// L1600
    for (int v862 = 0; v862 < 8; v862 += 1) {	// L1601
      for (int v863 = 0; v863 < 8; v863 += 1) {	// L1602
        for (int v864 = 0; v864 < 128; v864 += 1) {	// L1603
          int8_t v865 = v838[0][v864][v862][v863];	// L1604
          bool v866 = v865 > (int8_t)92;	// L1605
          int8_t v867 = v866 ? v865 : (int8_t)92;	// L1606
          v837[v861][v864][v862][v863] = v867;	// L1607
        }
      }
    }
  }
  return ;	// L1612
}

void main_graph_node26(
  int8_t v868[128][3][3],
  int8_t v869[1][128][8][8],
  int8_t v870[1][128][8][8]
) {	// L1614
  #pragma HLS dataflow

  int8_t v871[1][128][10][10];	// L1617
  #pragma HLS stream variable=v871 depth=10 type=fifo

  #pragma HLS bind_storage variable=v871 type=ram_t2p impl=bram

  for (int v872 = 0; v872 < 1; v872 += 1) {	// L1618
    for (int v873 = 0; v873 < 10; v873 += 1) {	// L1619
      for (int v874 = 0; v874 < 10; v874 += 1) {	// L1620
        for (int v875 = 0; v875 < 128; v875 += 1) {	// L1621
          int8_t v876;	// L1622
          v876 = (int8_t)92;	// L1623
          if (((-v873) + 7) >= 0 && ((-v874) + 7) >= 0) {	// L1624
            int8_t v877 = v869[v872][v875][v873][v874];	// L1625
            v876 = v877;	// L1626
          }
          int8_t v878 = v876;	// L1628
          v871[v872][v875][v873][v874] = v878;	// L1629
        }
      }
    }
  }
  int8_t v879[1][128][8][8];	// L1634
  #pragma HLS stream variable=v879 depth=10 type=fifo

  #pragma HLS bind_storage variable=v879 type=ram_t2p impl=bram

  int8_t v880[1][128][3][10];	// L1635
  #pragma HLS array_partition variable=v880 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v880 type=ram_2p impl=bram

  int8_t v881[1][128][3][3];	// L1636
  #pragma HLS array_partition variable=v881 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v881 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v881 type=ram_2p impl=lutram

  for (int v882 = 0; v882 < 1; v882 += 1) {	// L1637
    for (int v883 = 0; v883 < 10; v883 += 1) {	// L1638
      for (int v884 = 0; v884 < 10; v884 += 1) {	// L1639
        for (int v885 = 0; v885 < 128; v885 += 1) {	// L1640
          int8_t v886 = v880[v882][v885][1][v884];	// L1641
          v880[v882][v885][0][v884] = v886;	// L1642
          int8_t v887 = v880[v882][v885][2][v884];	// L1643
          v880[v882][v885][1][v884] = v887;	// L1644
          int8_t v888 = v871[v882][v885][v883][v884];	// L1645
          v880[v882][v885][2][v884] = v888;	// L1646
        }
        if ((v883 - 2) >= 0) {	// L1648
          for (int v889 = 0; v889 < 128; v889 += 1) {	// L1649
            for (int v890 = 0; v890 < 3; v890 += 1) {	// L1650
              int8_t v891 = v881[v882][v889][v890][1];	// L1651
              v881[v882][v889][v890][0] = v891;	// L1652
              int8_t v892 = v881[v882][v889][v890][2];	// L1653
              v881[v882][v889][v890][1] = v892;	// L1654
              int8_t v893 = v880[v882][v889][v890][v884];	// L1655
              v881[v882][v889][v890][2] = v893;	// L1656
            }
          }
          if ((v884 - 2) >= 0) {	// L1659
            int8_t v894[128];	// L1660
            #pragma HLS bind_storage variable=v894 type=ram_2p impl=bram

            for (int v895 = 0; v895 < 128; v895 += 1) {	// L1661
              #pragma HLS pipeline II=1
              for (int v896 = 0; v896 < 1; v896 += 1) {	// L1662
                v894[(v895 + v896)] = (int8_t)0;	// L1663
                for (int v897 = 0; v897 < 3; v897 += 1) {	// L1664
                  for (int v898 = 0; v898 < 3; v898 += 1) {	// L1665
                    int8_t v899 = v881[v882][(v895 + v896)][v897][v898];	// L1666
                    int8_t v900 = v868[(v895 + v896)][v897][v898];	// L1667
                    int8_t v901 = v899 * v900;	// L1668
                    int8_t v902 = v894[(v895 + v896)];	// L1669
                    int8_t v903 = v902 + v901;	// L1670
                    v894[(v895 + v896)] = v903;	// L1671
                  }
                }
                int8_t v904 = v894[(v895 + v896)];	// L1674
                v879[v882][(v895 + v896)][(v883 - 2)][(v884 - 2)] = v904;	// L1675
              }
            }
          }
        }
      }
    }
  }
  for (int v905 = 0; v905 < 1; v905 += 1) {	// L1683
    for (int v906 = 0; v906 < 8; v906 += 1) {	// L1684
      for (int v907 = 0; v907 < 8; v907 += 1) {	// L1685
        for (int v908 = 0; v908 < 128; v908 += 1) {	// L1686
          int8_t v909 = v879[0][v908][v906][v907];	// L1687
          bool v910 = v909 > (int8_t)92;	// L1688
          int8_t v911 = v910 ? v909 : (int8_t)92;	// L1689
          v870[v905][v908][v906][v907] = v911;	// L1690
        }
      }
    }
  }
  return ;	// L1695
}

void main_graph_node27(
  int8_t v912[128][64][1][1],
  int8_t v913[1][64][8][8],
  int8_t v914[1][128][8][8]
) {	// L1697
  #pragma HLS dataflow

  int8_t v915[1][128][8][8];	// L1700
  #pragma HLS stream variable=v915 depth=10 type=fifo

  #pragma HLS bind_storage variable=v915 type=ram_t2p impl=bram

  int8_t v916[1][64][1][8];	// L1701
  #pragma HLS array_partition variable=v916 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v916 type=ram_2p impl=lutram

  int8_t v917[1][64][1][1];	// L1702
  #pragma HLS array_partition variable=v917 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v917 type=ram_2p impl=lutram

  for (int v918 = 0; v918 < 1; v918 += 1) {	// L1703
    for (int v919 = 0; v919 < 8; v919 += 1) {	// L1704
      for (int v920 = 0; v920 < 8; v920 += 1) {	// L1705
        for (int v921 = 0; v921 < 8; v921 += 1) {	// L1706
          #pragma HLS pipeline II=1
          for (int v922 = 0; v922 < 8; v922 += 1) {	// L1707
            int8_t v923 = v913[v918][(v922 + (v921 * 8))][v919][v920];	// L1708
            v916[v918][(v922 + (v921 * 8))][0][v920] = v923;	// L1709
          }
        }
        if (v919 >= 0) {	// L1712
          for (int v924 = 0; v924 < 8; v924 += 1) {	// L1713
            #pragma HLS pipeline II=1
            for (int v925 = 0; v925 < 8; v925 += 1) {	// L1714
              for (int v926 = 0; v926 < 1; v926 += 1) {	// L1715
                int8_t v927 = v916[v918][(v925 + (v924 * 8))][v926][v920];	// L1716
                v917[v918][(v925 + (v924 * 8))][v926][0] = v927;	// L1717
              }
            }
          }
          if (v920 >= 0) {	// L1721
            int8_t v928[128];	// L1722
            #pragma HLS bind_storage variable=v928 type=ram_2p impl=bram

            for (int v929 = 0; v929 < 128; v929 += 1) {	// L1723
              v928[v929] = (int8_t)0;	// L1724
              for (int v930 = 0; v930 < 8; v930 += 1) {	// L1725
                #pragma HLS pipeline II=1
                for (int v931 = 0; v931 < 8; v931 += 1) {	// L1726
                  for (int v932 = 0; v932 < 1; v932 += 1) {	// L1727
                    for (int v933 = 0; v933 < 1; v933 += 1) {	// L1728
                      int8_t v934 = v917[v918][(v931 + (v930 * 8))][v932][v933];	// L1729
                      int8_t v935 = v912[v929][(v931 + (v930 * 8))][v932][v933];	// L1730
                      int8_t v936 = v934 * v935;	// L1731
                      int8_t v937 = v928[v929];	// L1732
                      int8_t v938 = v937 + v936;	// L1733
                      v928[v929] = v938;	// L1734
                    }
                  }
                }
              }
              int8_t v939 = v928[v929];	// L1739
              v915[v918][v929][v919][v920] = v939;	// L1740
            }
          }
        }
      }
    }
  }
  for (int v940 = 0; v940 < 1; v940 += 1) {	// L1747
    for (int v941 = 0; v941 < 8; v941 += 1) {	// L1748
      for (int v942 = 0; v942 < 8; v942 += 1) {	// L1749
        for (int v943 = 0; v943 < 128; v943 += 1) {	// L1750
          int8_t v944 = v915[0][v943][v941][v942];	// L1751
          bool v945 = v944 > (int8_t)92;	// L1752
          int8_t v946 = v945 ? v944 : (int8_t)92;	// L1753
          v914[v940][v943][v941][v942] = v946;	// L1754
        }
      }
    }
  }
  return ;	// L1759
}

void main_graph_node28(
  int8_t v947[1][64][16][16],
  int8_t v948[64][3][3],
  int8_t v949[1][64][8][8]
) {	// L1761
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v948 cyclic factor=8 dim=1
  #pragma HLS array_partition variable=v948 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v948 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v949 cyclic factor=8 dim=1
  int8_t v950[1][64][18][18];	// L1764
  #pragma HLS stream variable=v950 depth=10 type=fifo

  #pragma HLS bind_storage variable=v950 type=ram_t2p impl=bram

  for (int v951 = 0; v951 < 1; v951 += 1) {	// L1765
    for (int v952 = 0; v952 < 18; v952 += 1) {	// L1766
      for (int v953 = 0; v953 < 18; v953 += 1) {	// L1767
        for (int v954 = 0; v954 < 64; v954 += 1) {	// L1768
          int8_t v955;	// L1769
          v955 = (int8_t)92;	// L1770
          if (((-v952) + 15) >= 0 && ((-v953) + 15) >= 0) {	// L1771
            int8_t v956 = v947[v951][v954][v952][v953];	// L1772
            v955 = v956;	// L1773
          }
          int8_t v957 = v955;	// L1775
          v950[v951][v954][v952][v953] = v957;	// L1776
        }
      }
    }
  }
  int8_t v958[1][64][8][8];	// L1781
  #pragma HLS stream variable=v958 depth=10 type=fifo

  #pragma HLS array_partition variable=v958 cyclic factor=8 dim=3
  #pragma HLS array_partition variable=v958 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v958 type=ram_2p impl=lutram

  int8_t v959[1][64][3][18];	// L1782
  #pragma HLS array_partition variable=v959 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v959 type=ram_2p impl=bram

  int8_t v960[1][64][3][3];	// L1783
  #pragma HLS array_partition variable=v960 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v960 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v960 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v960 type=ram_2p impl=lutram

  for (int v961 = 0; v961 < 1; v961 += 1) {	// L1784
    for (int v962 = 0; v962 < 18; v962 += 1) {	// L1785
      for (int v963 = 0; v963 < 18; v963 += 1) {	// L1786
        for (int v964 = 0; v964 < 64; v964 += 1) {	// L1787
          int8_t v965 = v959[v961][v964][1][v963];	// L1788
          v959[v961][v964][0][v963] = v965;	// L1789
          int8_t v966 = v959[v961][v964][2][v963];	// L1790
          v959[v961][v964][1][v963] = v966;	// L1791
          int8_t v967 = v950[v961][v964][v962][v963];	// L1792
          v959[v961][v964][2][v963] = v967;	// L1793
        }
        if ((v962 - 10) >= 0) {	// L1795
          for (int v968 = 0; v968 < 64; v968 += 1) {	// L1796
            for (int v969 = 0; v969 < 3; v969 += 1) {	// L1797
              int8_t v970 = v960[v961][v968][v969][1];	// L1798
              v960[v961][v968][v969][0] = v970;	// L1799
              int8_t v971 = v960[v961][v968][v969][2];	// L1800
              v960[v961][v968][v969][1] = v971;	// L1801
              int8_t v972 = v959[v961][v968][v969][v963];	// L1802
              v960[v961][v968][v969][2] = v972;	// L1803
            }
          }
          if ((v963 - 10) >= 0) {	// L1806
            int8_t v973[64];	// L1807
            #pragma HLS array_partition variable=v973 cyclic factor=8 dim=1
            #pragma HLS bind_storage variable=v973 type=ram_2p impl=lutram

            for (int v974 = 0; v974 < 8; v974 += 1) {	// L1808
              #pragma HLS unroll factor=8
              #pragma HLS pipeline II=1
              for (int v975 = 0; v975 < 8; v975 += 1) {	// L1809
                v973[(v975 + (v974 * 8))] = (int8_t)0;	// L1810
                for (int v976 = 0; v976 < 3; v976 += 1) {	// L1811
                  for (int v977 = 0; v977 < 3; v977 += 1) {	// L1812
                    int8_t v978 = v960[v961][(v975 + (v974 * 8))][v976][v977];	// L1813
                    int8_t v979 = v948[(v975 + (v974 * 8))][v976][v977];	// L1814
                    int8_t v980 = v978 * v979;	// L1815
                    int8_t v981 = v973[(v975 + (v974 * 8))];	// L1816
                    int8_t v982 = v981 + v980;	// L1817
                    v973[(v975 + (v974 * 8))] = v982;	// L1818
                  }
                }
                int8_t v983 = v973[(v975 + (v974 * 8))];	// L1821
                v958[v961][(v975 + (v974 * 8))][(v962 - 10)][(v963 - 10)] = v983;	// L1822
              }
            }
          }
        }
      }
    }
  }
  for (int v984 = 0; v984 < 1; v984 += 1) {	// L1830
    for (int v985 = 0; v985 < 8; v985 += 1) {	// L1831
      for (int v986 = 0; v986 < 8; v986 += 1) {	// L1832
        for (int v987 = 0; v987 < 8; v987 += 1) {	// L1833
          #pragma HLS pipeline II=1
          for (int v988 = 0; v988 < 8; v988 += 1) {	// L1834
            int8_t v989 = v958[0][(v988 + (v987 * 8))][v985][v986];	// L1835
            bool v990 = v989 > (int8_t)92;	// L1836
            int8_t v991 = v990 ? v989 : (int8_t)92;	// L1837
            v949[v984][(v988 + (v987 * 8))][v985][v986] = v991;	// L1838
          }
        }
      }
    }
  }
  return ;	// L1844
}

void main_graph_node29(
  int8_t v992[64][32][1][1],
  int8_t v993[1][32][16][16],
  int8_t v994[1][64][16][16]
) {	// L1846
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v992 cyclic factor=16 dim=2
  int8_t v995[1][64][16][16];	// L1849
  #pragma HLS stream variable=v995 depth=10 type=fifo

  #pragma HLS array_partition variable=v995 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v995 type=ram_t2p impl=bram

  int8_t v996[1][32][1][16];	// L1850
  #pragma HLS bind_storage variable=v996 type=ram_2p impl=bram

  int8_t v997[1][32][1][1];	// L1851
  #pragma HLS array_partition variable=v997 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v997 type=ram_2p impl=lutram

  for (int v998 = 0; v998 < 1; v998 += 1) {	// L1852
    for (int v999 = 0; v999 < 16; v999 += 1) {	// L1853
      for (int v1000 = 0; v1000 < 16; v1000 += 1) {	// L1854
        for (int v1001 = 0; v1001 < 32; v1001 += 1) {	// L1855
          int8_t v1002 = v993[v998][v1001][v999][v1000];	// L1856
          v996[v998][v1001][0][v1000] = v1002;	// L1857
        }
        if (v999 >= 0) {	// L1859
          for (int v1003 = 0; v1003 < 32; v1003 += 1) {	// L1860
            for (int v1004 = 0; v1004 < 1; v1004 += 1) {	// L1861
              int8_t v1005 = v996[v998][v1003][v1004][v1000];	// L1862
              v997[v998][v1003][v1004][0] = v1005;	// L1863
            }
          }
          if (v1000 >= 0) {	// L1866
            int8_t v1006[64];	// L1867
            #pragma HLS array_partition variable=v1006 cyclic factor=8 dim=1
            #pragma HLS bind_storage variable=v1006 type=ram_2p impl=lutram

            for (int v1007 = 0; v1007 < 64; v1007 += 1) {	// L1868
              #pragma HLS unroll factor=8
              v1006[v1007] = (int8_t)0;	// L1869
              for (int v1008 = 0; v1008 < 2; v1008 += 1) {	// L1870
                #pragma HLS pipeline II=1
                for (int v1009 = 0; v1009 < 16; v1009 += 1) {	// L1871
                  for (int v1010 = 0; v1010 < 1; v1010 += 1) {	// L1872
                    for (int v1011 = 0; v1011 < 1; v1011 += 1) {	// L1873
                      int8_t v1012 = v997[v998][(v1009 + (v1008 * 16))][v1010][v1011];	// L1874
                      int8_t v1013 = v992[v1007][(v1009 + (v1008 * 16))][v1010][v1011];	// L1875
                      int8_t v1014 = v1012 * v1013;	// L1876
                      int8_t v1015 = v1006[v1007];	// L1877
                      int8_t v1016 = v1015 + v1014;	// L1878
                      v1006[v1007] = v1016;	// L1879
                    }
                  }
                }
              }
              int8_t v1017 = v1006[v1007];	// L1884
              v995[v998][v1007][v999][v1000] = v1017;	// L1885
            }
          }
        }
      }
    }
  }
  for (int v1018 = 0; v1018 < 1; v1018 += 1) {	// L1892
    for (int v1019 = 0; v1019 < 16; v1019 += 1) {	// L1893
      for (int v1020 = 0; v1020 < 16; v1020 += 1) {	// L1894
        for (int v1021 = 0; v1021 < 64; v1021 += 1) {	// L1895
          int8_t v1022 = v995[0][v1021][v1019][v1020];	// L1896
          bool v1023 = v1022 > (int8_t)92;	// L1897
          int8_t v1024 = v1023 ? v1022 : (int8_t)92;	// L1898
          v994[v1018][v1021][v1019][v1020] = v1024;	// L1899
        }
      }
    }
  }
  return ;	// L1904
}

void main_graph_node30(
  int8_t v1025[1][32][16][16],
  int8_t v1026[32][3][3],
  int8_t v1027[1][32][16][16]
) {	// L1906
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v1025 cyclic factor=2 dim=1
  #pragma HLS array_partition variable=v1026 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1026 cyclic factor=3 dim=3
  int8_t v1028[1][32][18][18];	// L1909
  #pragma HLS stream variable=v1028 depth=10 type=fifo

  #pragma HLS array_partition variable=v1028 cyclic factor=2 dim=2
  #pragma HLS bind_storage variable=v1028 type=ram_t2p impl=bram

  for (int v1029 = 0; v1029 < 1; v1029 += 1) {	// L1910
    for (int v1030 = 0; v1030 < 18; v1030 += 1) {	// L1911
      for (int v1031 = 0; v1031 < 18; v1031 += 1) {	// L1912
        for (int v1032 = 0; v1032 < 16; v1032 += 1) {	// L1913
          #pragma HLS pipeline II=1
          for (int v1033 = 0; v1033 < 2; v1033 += 1) {	// L1914
            int8_t v1034;	// L1915
            v1034 = (int8_t)92;	// L1916
            if (((-v1030) + 15) >= 0 && ((-v1031) + 15) >= 0) {	// L1917
              int8_t v1035 = v1025[v1029][(v1033 + (v1032 * 2))][v1030][v1031];	// L1918
              v1034 = v1035;	// L1919
            }
            int8_t v1036 = v1034;	// L1921
            v1028[v1029][(v1033 + (v1032 * 2))][v1030][v1031] = v1036;	// L1922
          }
        }
      }
    }
  }
  int8_t v1037[1][32][16][16];	// L1928
  #pragma HLS stream variable=v1037 depth=10 type=fifo

  #pragma HLS array_partition variable=v1037 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1037 type=ram_t2p impl=bram

  int8_t v1038[1][32][3][18];	// L1929
  #pragma HLS array_partition variable=v1038 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1038 type=ram_2p impl=lutram

  int8_t v1039[1][32][3][3];	// L1930
  #pragma HLS array_partition variable=v1039 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1039 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1039 type=ram_2p impl=lutram

  for (int v1040 = 0; v1040 < 1; v1040 += 1) {	// L1931
    for (int v1041 = 0; v1041 < 18; v1041 += 1) {	// L1932
      for (int v1042 = 0; v1042 < 18; v1042 += 1) {	// L1933
        for (int v1043 = 0; v1043 < 16; v1043 += 1) {	// L1934
          #pragma HLS pipeline II=1
          for (int v1044 = 0; v1044 < 2; v1044 += 1) {	// L1935
            int8_t v1045 = v1038[v1040][(v1044 + (v1043 * 2))][1][v1042];	// L1936
            v1038[v1040][(v1044 + (v1043 * 2))][0][v1042] = v1045;	// L1937
            int8_t v1046 = v1038[v1040][(v1044 + (v1043 * 2))][2][v1042];	// L1938
            v1038[v1040][(v1044 + (v1043 * 2))][1][v1042] = v1046;	// L1939
            int8_t v1047 = v1028[v1040][(v1044 + (v1043 * 2))][v1041][v1042];	// L1940
            v1038[v1040][(v1044 + (v1043 * 2))][2][v1042] = v1047;	// L1941
          }
        }
        if ((v1041 - 2) >= 0) {	// L1944
          for (int v1048 = 0; v1048 < 16; v1048 += 1) {	// L1945
            #pragma HLS pipeline II=1
            for (int v1049 = 0; v1049 < 2; v1049 += 1) {	// L1946
              for (int v1050 = 0; v1050 < 3; v1050 += 1) {	// L1947
                int8_t v1051 = v1039[v1040][(v1049 + (v1048 * 2))][v1050][1];	// L1948
                v1039[v1040][(v1049 + (v1048 * 2))][v1050][0] = v1051;	// L1949
                int8_t v1052 = v1039[v1040][(v1049 + (v1048 * 2))][v1050][2];	// L1950
                v1039[v1040][(v1049 + (v1048 * 2))][v1050][1] = v1052;	// L1951
                int8_t v1053 = v1038[v1040][(v1049 + (v1048 * 2))][v1050][v1042];	// L1952
                v1039[v1040][(v1049 + (v1048 * 2))][v1050][2] = v1053;	// L1953
              }
            }
          }
          if ((v1042 - 2) >= 0) {	// L1957
            int8_t v1054[32];	// L1958
            #pragma HLS array_partition variable=v1054 cyclic factor=8 dim=1
            #pragma HLS bind_storage variable=v1054 type=ram_2p impl=lutram

            for (int v1055 = 0; v1055 < 32; v1055 += 1) {	// L1959
              #pragma HLS unroll factor=8
              #pragma HLS pipeline II=1
              for (int v1056 = 0; v1056 < 1; v1056 += 1) {	// L1960
                v1054[(v1055 + v1056)] = (int8_t)0;	// L1961
                for (int v1057 = 0; v1057 < 3; v1057 += 1) {	// L1962
                  for (int v1058 = 0; v1058 < 3; v1058 += 1) {	// L1963
                    int8_t v1059 = v1039[v1040][(v1055 + v1056)][v1057][v1058];	// L1964
                    int8_t v1060 = v1026[(v1055 + v1056)][v1057][v1058];	// L1965
                    int8_t v1061 = v1059 * v1060;	// L1966
                    int8_t v1062 = v1054[(v1055 + v1056)];	// L1967
                    int8_t v1063 = v1062 + v1061;	// L1968
                    v1054[(v1055 + v1056)] = v1063;	// L1969
                  }
                }
                int8_t v1064 = v1054[(v1055 + v1056)];	// L1972
                v1037[v1040][(v1055 + v1056)][(v1041 - 2)][(v1042 - 2)] = v1064;	// L1973
              }
            }
          }
        }
      }
    }
  }
  for (int v1065 = 0; v1065 < 1; v1065 += 1) {	// L1981
    for (int v1066 = 0; v1066 < 16; v1066 += 1) {	// L1982
      for (int v1067 = 0; v1067 < 16; v1067 += 1) {	// L1983
        for (int v1068 = 0; v1068 < 32; v1068 += 1) {	// L1984
          int8_t v1069 = v1037[0][v1068][v1066][v1067];	// L1985
          bool v1070 = v1069 > (int8_t)92;	// L1986
          int8_t v1071 = v1070 ? v1069 : (int8_t)92;	// L1987
          v1027[v1065][v1068][v1066][v1067] = v1071;	// L1988
        }
      }
    }
  }
  return ;	// L1993
}

void main_graph_node31(
  int8_t v1072[32][3][3][3],
  int8_t v1073[1][3][32][32],
  int8_t v1074[1][32][16][16]
) {	// L1995
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v1072 cyclic factor=2 dim=1
  #pragma HLS array_partition variable=v1072 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1072 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1072 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v1074 cyclic factor=2 dim=1
  int8_t v1075[1][3][34][34];	// L1998
  #pragma HLS stream variable=v1075 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1075 type=ram_t2p impl=bram

  for (int v1076 = 0; v1076 < 1; v1076 += 1) {	// L1999
    for (int v1077 = 0; v1077 < 34; v1077 += 1) {	// L2000
      for (int v1078 = 0; v1078 < 34; v1078 += 1) {	// L2001
        for (int v1079 = 0; v1079 < 3; v1079 += 1) {	// L2002
          int8_t v1080;	// L2003
          v1080 = (int8_t)92;	// L2004
          if (((-v1077) + 31) >= 0 && ((-v1078) + 31) >= 0) {	// L2005
            int8_t v1081 = v1073[v1076][v1079][v1077][v1078];	// L2006
            v1080 = v1081;	// L2007
          }
          int8_t v1082 = v1080;	// L2009
          v1075[v1076][v1079][v1077][v1078] = v1082;	// L2010
        }
      }
    }
  }
  int8_t v1083[1][32][16][16];	// L2015
  #pragma HLS stream variable=v1083 depth=10 type=fifo

  #pragma HLS array_partition variable=v1083 cyclic factor=8 dim=3
  #pragma HLS array_partition variable=v1083 cyclic factor=8 dim=4
  #pragma HLS bind_storage variable=v1083 type=ram_t2p impl=bram

  int8_t v1084[1][3][3][34];	// L2016
  #pragma HLS array_partition variable=v1084 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1084 type=ram_2p impl=lutram

  int8_t v1085[1][3][3][3];	// L2017
  #pragma HLS array_partition variable=v1085 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1085 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1085 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1085 type=ram_2p impl=lutram

  for (int v1086 = 0; v1086 < 1; v1086 += 1) {	// L2018
    for (int v1087 = 0; v1087 < 34; v1087 += 1) {	// L2019
      for (int v1088 = 0; v1088 < 34; v1088 += 1) {	// L2020
        for (int v1089 = 0; v1089 < 3; v1089 += 1) {	// L2021
          int8_t v1090 = v1084[v1086][v1089][1][v1088];	// L2022
          v1084[v1086][v1089][0][v1088] = v1090;	// L2023
          int8_t v1091 = v1084[v1086][v1089][2][v1088];	// L2024
          v1084[v1086][v1089][1][v1088] = v1091;	// L2025
          int8_t v1092 = v1075[v1086][v1089][v1087][v1088];	// L2026
          v1084[v1086][v1089][2][v1088] = v1092;	// L2027
        }
        if ((v1087 - 18) >= 0) {	// L2029
          for (int v1093 = 0; v1093 < 3; v1093 += 1) {	// L2030
            for (int v1094 = 0; v1094 < 3; v1094 += 1) {	// L2031
              int8_t v1095 = v1085[v1086][v1093][v1094][1];	// L2032
              v1085[v1086][v1093][v1094][0] = v1095;	// L2033
              int8_t v1096 = v1085[v1086][v1093][v1094][2];	// L2034
              v1085[v1086][v1093][v1094][1] = v1096;	// L2035
              int8_t v1097 = v1084[v1086][v1093][v1094][v1088];	// L2036
              v1085[v1086][v1093][v1094][2] = v1097;	// L2037
            }
          }
          if ((v1088 - 18) >= 0) {	// L2040
            int8_t v1098[32];	// L2041
            #pragma HLS array_partition variable=v1098 cyclic factor=2 dim=1
            #pragma HLS bind_storage variable=v1098 type=ram_2p impl=lutram

            for (int v1099 = 0; v1099 < 16; v1099 += 1) {	// L2042
              #pragma HLS unroll factor=8
              #pragma HLS pipeline II=1
              for (int v1100 = 0; v1100 < 2; v1100 += 1) {	// L2043
                v1098[(v1100 + (v1099 * 2))] = (int8_t)0;	// L2044
                for (int v1101 = 0; v1101 < 3; v1101 += 1) {	// L2045
                  for (int v1102 = 0; v1102 < 3; v1102 += 1) {	// L2046
                    for (int v1103 = 0; v1103 < 3; v1103 += 1) {	// L2047
                      int8_t v1104 = v1085[v1086][v1101][v1102][v1103];	// L2048
                      int8_t v1105 = v1072[(v1100 + (v1099 * 2))][v1101][v1102][v1103];	// L2049
                      int8_t v1106 = v1104 * v1105;	// L2050
                      int8_t v1107 = v1098[(v1100 + (v1099 * 2))];	// L2051
                      int8_t v1108 = v1107 + v1106;	// L2052
                      v1098[(v1100 + (v1099 * 2))] = v1108;	// L2053
                    }
                  }
                }
                int8_t v1109 = v1098[(v1100 + (v1099 * 2))];	// L2057
                v1083[v1086][(v1100 + (v1099 * 2))][(v1087 - 18)][(v1088 - 18)] = v1109;	// L2058
              }
            }
          }
        }
      }
    }
  }
  for (int v1110 = 0; v1110 < 1; v1110 += 1) {	// L2066
    for (int v1111 = 0; v1111 < 16; v1111 += 1) {	// L2067
      for (int v1112 = 0; v1112 < 16; v1112 += 1) {	// L2068
        for (int v1113 = 0; v1113 < 16; v1113 += 1) {	// L2069
          #pragma HLS pipeline II=1
          for (int v1114 = 0; v1114 < 2; v1114 += 1) {	// L2070
            int8_t v1115 = v1083[0][(v1114 + (v1113 * 2))][v1111][v1112];	// L2071
            bool v1116 = v1115 > (int8_t)92;	// L2072
            int8_t v1117 = v1116 ? v1115 : (int8_t)92;	// L2073
            v1074[v1110][(v1114 + (v1113 * 2))][v1111][v1112] = v1117;	// L2074
          }
        }
      }
    }
  }
  return ;	// L2080
}

/// This is top function.
void main_graph(
  int8_t v1118[1][3][32][32],
  int8_t v1119[1000],
  int8_t v1120[1024][1024][1][1],
  int8_t v1121[1024][512][1][1],
  int8_t v1122[512][512][1][1],
  int8_t v1123[512][512][1][1],
  int8_t v1124[512][512][1][1],
  int8_t v1125[512][512][1][1],
  int8_t v1126[512][512][1][1],
  int8_t v1127[512][256][1][1],
  int8_t v1128[256][256][1][1],
  int8_t v1129[256][128][1][1],
  int8_t v1130[128][128][1][1],
  int8_t v1131[128][64][1][1],
  int8_t v1132[64][32][1][1],
  int8_t v1133[32][3][3][3],
  int8_t v1134[32][3][3],
  int8_t v1135[64][3][3],
  int8_t v1136[128][3][3],
  int8_t v1137[128][3][3],
  int8_t v1138[256][3][3],
  int8_t v1139[256][3][3],
  int8_t v1140[512][3][3],
  int8_t v1141[512][3][3],
  int8_t v1142[512][3][3],
  int8_t v1143[512][3][3],
  int8_t v1144[512][3][3],
  int8_t v1145[512][3][3],
  int8_t v1146[1024][3][3],
  int8_t v1147[1024][1000],
  int8_t v1148[1][1000]
) {	// L2082
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v1118 bundle=gmem1
  #pragma HLS bind_storage variable=v1118 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1119 bundle=gmem2
  #pragma HLS bind_storage variable=v1119 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1120 bundle=gmem3
  #pragma HLS array_partition variable=v1120 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1120 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1121 bundle=gmem4
  #pragma HLS array_partition variable=v1121 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1121 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1122 bundle=gmem5
  #pragma HLS array_partition variable=v1122 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1122 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1123 bundle=gmem6
  #pragma HLS array_partition variable=v1123 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1123 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1124 bundle=gmem7
  #pragma HLS array_partition variable=v1124 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1124 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1125 bundle=gmem8
  #pragma HLS array_partition variable=v1125 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1125 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1126 bundle=gmem9
  #pragma HLS array_partition variable=v1126 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1126 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1127 bundle=gmem10
  #pragma HLS array_partition variable=v1127 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1127 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1128 bundle=gmem11
  #pragma HLS array_partition variable=v1128 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1128 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1129 bundle=gmem12
  #pragma HLS array_partition variable=v1129 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1129 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1130 bundle=gmem13
  #pragma HLS array_partition variable=v1130 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1130 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1131 bundle=gmem14
  #pragma HLS array_partition variable=v1131 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1131 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1132 bundle=gmem15
  #pragma HLS array_partition variable=v1132 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1132 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1133 bundle=gmem16
  #pragma HLS array_partition variable=v1133 cyclic factor=2 dim=1
  #pragma HLS array_partition variable=v1133 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1133 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1133 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1133 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1134 bundle=gmem17
  #pragma HLS array_partition variable=v1134 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1134 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1134 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1135 bundle=gmem18
  #pragma HLS array_partition variable=v1135 cyclic factor=8 dim=1
  #pragma HLS array_partition variable=v1135 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1135 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1135 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1136 bundle=gmem19
  #pragma HLS array_partition variable=v1136 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1136 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1136 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1137 bundle=gmem20
  #pragma HLS array_partition variable=v1137 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1137 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1137 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1138 bundle=gmem21
  #pragma HLS array_partition variable=v1138 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1138 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1138 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1139 bundle=gmem22
  #pragma HLS array_partition variable=v1139 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1139 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1139 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1140 bundle=gmem23
  #pragma HLS array_partition variable=v1140 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1140 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1140 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1141 bundle=gmem24
  #pragma HLS array_partition variable=v1141 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1141 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1141 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1142 bundle=gmem25
  #pragma HLS array_partition variable=v1142 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1142 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1142 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1143 bundle=gmem26
  #pragma HLS array_partition variable=v1143 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1143 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1143 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1144 bundle=gmem27
  #pragma HLS array_partition variable=v1144 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1144 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1144 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1145 bundle=gmem28
  #pragma HLS array_partition variable=v1145 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1145 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1145 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1146 bundle=gmem29
  #pragma HLS array_partition variable=v1146 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1146 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1146 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1147 bundle=gmem30
  #pragma HLS bind_storage variable=v1147 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1148 bundle=gmem31
  #pragma HLS bind_storage variable=v1148 type=ram_t2p impl=bram

  #pragma HLS dataflow

  int8_t v1149[1][32][16][16];	// L2084
  #pragma HLS stream variable=v1149 depth=10 type=fifo

  #pragma HLS array_partition variable=v1149 cyclic factor=2 dim=2
  #pragma HLS bind_storage variable=v1149 type=ram_t2p impl=bram

  main_graph_node31(v1133, v1118, v1149);	// L2085
  int8_t v1150[1][32][16][16];	// L2086
  #pragma HLS stream variable=v1150 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1150 type=ram_t2p impl=bram

  main_graph_node30(v1149, v1134, v1150);	// L2087
  int8_t v1151[1][64][16][16];	// L2088
  #pragma HLS stream variable=v1151 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1151 type=ram_t2p impl=bram

  main_graph_node29(v1132, v1150, v1151);	// L2089
  int8_t v1152[1][64][8][8];	// L2090
  #pragma HLS stream variable=v1152 depth=10 type=fifo

  #pragma HLS array_partition variable=v1152 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1152 type=ram_2p impl=lutram

  main_graph_node28(v1151, v1135, v1152);	// L2091
  int8_t v1153[1][128][8][8];	// L2092
  #pragma HLS stream variable=v1153 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1153 type=ram_t2p impl=bram

  main_graph_node27(v1131, v1152, v1153);	// L2093
  int8_t v1154[1][128][8][8];	// L2094
  #pragma HLS stream variable=v1154 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1154 type=ram_t2p impl=bram

  main_graph_node26(v1136, v1153, v1154);	// L2095
  int8_t v1155[1][128][8][8];	// L2096
  #pragma HLS stream variable=v1155 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1155 type=ram_t2p impl=bram

  main_graph_node25(v1154, v1130, v1155);	// L2097
  int8_t v1156[1][128][4][4];	// L2098
  #pragma HLS stream variable=v1156 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1156 type=ram_t2p impl=bram

  main_graph_node24(v1155, v1137, v1156);	// L2099
  int8_t v1157[1][256][4][4];	// L2100
  #pragma HLS stream variable=v1157 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1157 type=ram_t2p impl=bram

  main_graph_node23(v1129, v1156, v1157);	// L2101
  int8_t v1158[1][256][4][4];	// L2102
  #pragma HLS stream variable=v1158 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1158 type=ram_t2p impl=bram

  main_graph_node22(v1138, v1157, v1158);	// L2103
  int8_t v1159[1][256][4][4];	// L2104
  #pragma HLS stream variable=v1159 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1159 type=ram_t2p impl=bram

  main_graph_node21(v1158, v1128, v1159);	// L2105
  int8_t v1160[1][256][2][2];	// L2106
  #pragma HLS stream variable=v1160 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1160 type=ram_t2p impl=bram

  main_graph_node20(v1139, v1159, v1160);	// L2107
  int8_t v1161[1][512][2][2];	// L2108
  #pragma HLS stream variable=v1161 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1161 type=ram_t2p impl=bram

  main_graph_node19(v1160, v1127, v1161);	// L2109
  int8_t v1162[1][512][2][2];	// L2110
  #pragma HLS stream variable=v1162 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1162 type=ram_t2p impl=bram

  main_graph_node18(v1140, v1161, v1162);	// L2111
  int8_t v1163[1][512][2][2];	// L2112
  #pragma HLS stream variable=v1163 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1163 type=ram_t2p impl=bram

  main_graph_node17(v1126, v1162, v1163);	// L2113
  int8_t v1164[1][512][2][2];	// L2114
  #pragma HLS stream variable=v1164 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1164 type=ram_t2p impl=bram

  main_graph_node16(v1141, v1163, v1164);	// L2115
  int8_t v1165[1][512][2][2];	// L2116
  #pragma HLS stream variable=v1165 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1165 type=ram_t2p impl=bram

  main_graph_node15(v1125, v1164, v1165);	// L2117
  int8_t v1166[1][512][2][2];	// L2118
  #pragma HLS stream variable=v1166 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1166 type=ram_t2p impl=bram

  main_graph_node14(v1165, v1142, v1166);	// L2119
  int8_t v1167[1][512][2][2];	// L2120
  #pragma HLS stream variable=v1167 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1167 type=ram_t2p impl=bram

  main_graph_node13(v1124, v1166, v1167);	// L2121
  int8_t v1168[1][512][2][2];	// L2122
  #pragma HLS stream variable=v1168 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1168 type=ram_t2p impl=bram

  main_graph_node12(v1167, v1143, v1168);	// L2123
  int8_t v1169[1][512][2][2];	// L2124
  #pragma HLS stream variable=v1169 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1169 type=ram_t2p impl=bram

  main_graph_node11(v1168, v1123, v1169);	// L2125
  int8_t v1170[1][512][2][2];	// L2126
  #pragma HLS stream variable=v1170 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1170 type=ram_t2p impl=bram

  main_graph_node10(v1169, v1144, v1170);	// L2127
  int8_t v1171[1][512][2][2];	// L2128
  #pragma HLS stream variable=v1171 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1171 type=ram_t2p impl=bram

  main_graph_node9(v1170, v1122, v1171);	// L2129
  int8_t v1172[1][512][1][1];	// L2130
  #pragma HLS stream variable=v1172 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1172 type=ram_t2p impl=bram

  main_graph_node8(v1145, v1171, v1172);	// L2131
  int8_t v1173[1][1024][1][1];	// L2132
  #pragma HLS stream variable=v1173 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1173 type=ram_t2p impl=bram

  main_graph_node7(v1172, v1121, v1173);	// L2133
  int8_t v1174[1][1024][1][1];	// L2134
  #pragma HLS stream variable=v1174 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1174 type=ram_t2p impl=bram

  main_graph_node6(v1173, v1146, v1174);	// L2135
  int8_t v1175[1][1024][1][1];	// L2136
  #pragma HLS stream variable=v1175 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1175 type=ram_t2p impl=bram

  main_graph_node5(v1120, v1174, v1175);	// L2137
  int8_t v1176[1][1024][2][2];	// L2138
  #pragma HLS bind_storage variable=v1176 type=ram_t2p impl=bram

  main_graph_node4(v1175, v1176);	// L2139
  int8_t v1177[1][1];	// L2140
  #pragma HLS bind_storage variable=v1177 type=ram_t2p impl=bram

  int8_t v1178[1][1024][1][1];	// L2141
  #pragma HLS bind_storage variable=v1178 type=ram_t2p impl=bram

  main_graph_node3(v1176, v1178, v1177);	// L2142
  int8_t v1179[1][1024][1][1];	// L2143
  #pragma HLS array_partition variable=v1179 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1179 type=ram_2p impl=lutram

  main_graph_node2(v1178, v1177, v1179);	// L2144
  int8_t v1180[1][1000];	// L2145
  #pragma HLS bind_storage variable=v1180 type=ram_t2p impl=bram

  main_graph_node1(v1179, v1147, v1180);	// L2146
  main_graph_node0(v1180, v1119, v1148);	// L2147
  return ;	// L2148
}

