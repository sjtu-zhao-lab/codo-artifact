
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
) {	// L16
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L17
    for (int v4 = 0; v4 < 1000; v4 += 1) {	// L18
      ap_int<8> v5 = v0[0][v4];	// L19
      ap_int<8> v6 = v1[v4];	// L20
      ap_int<8> v7 = v5 + v6;	// L21
      v2[v3][v4] = v7;	// L22
    }
  }
  return ;	// L25
}

void main_graph_node1(
  ap_int<8> v8[1][1024][1][1],
  ap_int<8> v9[1024][1000],
  ap_int<8> v10[1][1000]
) {	// L27
  #pragma HLS dataflow

  for (int v11 = 0; v11 < 1; v11 += 1) {	// L29
    for (int v12 = 0; v12 < 1000; v12 += 1) {	// L30
      v10[v11][v12] = (ap_int<8>)-18;	// L31
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L34
    for (int v14 = 0; v14 < 1000; v14 += 1) {	// L35
      for (int v15 = 0; v15 < 1024; v15 += 1) {	// L36
        ap_int<8> v16 = v8[v13][v15][0][0];	// L37
        ap_int<8> v17 = v9[v15][v14];	// L38
        ap_int<8> v18 = v10[v13][v14];	// L39
        ap_int<8> v19 = v16 * v17;	// L40
        ap_int<8> v20 = v18 + v19;	// L41
        v10[v13][v14] = v20;	// L42
      }
    }
  }
  return ;	// L46
}

void main_graph_node2(
  ap_int<8> v21[1][1024][1][1],
  ap_int<8> v22[1][1],
  ap_int<8> v23[1][1024][1][1]
) {	// L48
  #pragma HLS dataflow

  for (int v24 = 0; v24 < 1; v24 += 1) {	// L49
    for (int v25 = 0; v25 < 1024; v25 += 1) {	// L50
      for (int v26 = 0; v26 < 1; v26 += 1) {	// L51
        for (int v27 = 0; v27 < 1; v27 += 1) {	// L52
          ap_int<8> v28 = v21[v24][v25][v26][v27];	// L53
          v23[v24][v25][v26][v27] = v28;	// L54
          ap_int<8> v29 = v22[v26][v27];	// L55
          ap_int<8> v30 = v23[v24][v25][v26][v27];	// L56
          ap_int<8> v31 = v30 / v29;	// L57
          v23[v24][v25][v26][v27] = v31;	// L58
        }
      }
    }
  }
  return ;	// L63
}

void main_graph_node3(
  ap_int<8> v32[1][1024][8][8],
  ap_int<8> v33[1][1],
  ap_int<8> v34[1][1024][1][1]
) {	// L65
  #pragma HLS dataflow

  for (int v35 = 0; v35 < 1; v35 += 1) {	// L69
    for (int v36 = 0; v36 < 1024; v36 += 1) {	// L70
      for (int v37 = 0; v37 < 1; v37 += 1) {	// L71
        for (int v38 = 0; v38 < 1; v38 += 1) {	// L72
          v34[v35][v36][v37][v38] = (ap_int<8>)-18;	// L73
        }
      }
    }
  }
  for (int v39 = 0; v39 < 1; v39 += 1) {	// L78
    for (int v40 = 0; v40 < 1024; v40 += 1) {	// L79
      for (int v41 = 0; v41 < 1; v41 += 1) {	// L80
        for (int v42 = 0; v42 < 1; v42 += 1) {	// L81
          for (int v43 = 0; v43 < 7; v43 += 1) {	// L82
            for (int v44 = 0; v44 < 7; v44 += 1) {	// L83
              ap_int<8> v45 = v34[v39][v40][v41][v42];	// L84
              int v46 = v41 * (int)7;	// L85
              int v47 = v41 + (int)1;	// L86
              int v48 = v47 * (int)7;	// L87
              int v49 = v42 * (int)7;	// L88
              int v50 = v42 + (int)1;	// L89
              int v51 = v50 * (int)7;	// L90
              int v52 = v46 + v43;	// L91
              int v53 = v49 + v44;	// L92
              ap_int<8> v54 = v32[v39][v40][v52][v53];	// L93
              bool v55 = v52 < v48;	// L94
              ap_int<8> v56 = v55 ? v54 : (ap_int<8>)-18;	// L95
              bool v57 = v53 < v51;	// L96
              ap_int<8> v58 = v57 ? v56 : (ap_int<8>)-18;	// L97
              ap_int<8> v59 = v58 + v45;	// L98
              int v60 = v48 - v46;	// L99
              int v61 = v51 - v49;	// L100
              int v62 = v60 * v61;	// L101
              ap_int<64> v63 = v62;	// L102
              ap_int<8> v64 = v63;	// L103
              v34[v39][v40][v41][v42] = v59;	// L104
              v33[v39][v40] = v64;	// L105
            }
          }
        }
      }
    }
  }
  return ;	// L112
}

void main_graph_node4(
  ap_int<8> v65[1][1024][7][7],
  ap_int<8> v66[1][1024][8][8]
) {	// L114
  #pragma HLS dataflow

  for (int v67 = 0; v67 < 1; v67 += 1) {	// L116
    for (int v68 = 0; v68 < 8; v68 += 1) {	// L117
      for (int v69 = 0; v69 < 8; v69 += 1) {	// L118
        for (int v70 = 0; v70 < 1024; v70 += 1) {	// L119
          ap_int<8> v71;	// L120
          v71 = (ap_int<8>)-18;	// L121
          if (((-v68) + 6) >= 0 && ((-v69) + 6) >= 0) {	// L122
            ap_int<8> v72 = v65[v67][v70][v68][v69];	// L123
            v71 = v72;	// L124
          }
          ap_int<8> v73 = v71;	// L126
          v66[v67][v70][v68][v69] = v73;	// L127
        }
      }
    }
  }
  return ;	// L132
}

void main_graph_node5(
  ap_int<8> v74[1024][1024][1][1],
  ap_int<8> v75[1][1024][7][7],
  ap_int<8> v76[1][1024][7][7]
) {	// L134
  #pragma HLS dataflow

  ap_int<8> v77[1][1024][7][7];	// L137
  #pragma HLS stream variable=v77 depth=10 type=fifo

  #pragma HLS bind_storage variable=v77 type=ram_t2p impl=bram

  ap_int<8> v78[1][1024][1][7];	// L138
  #pragma HLS bind_storage variable=v78 type=ram_2p impl=bram

  ap_int<8> v79[1][1024][1][1];	// L139
  #pragma HLS array_partition variable=v79 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v79 type=ram_2p impl=lutram

  for (int v80 = 0; v80 < 1; v80 += 1) {	// L140
    for (int v81 = 0; v81 < 7; v81 += 1) {	// L141
      for (int v82 = 0; v82 < 7; v82 += 1) {	// L142
        for (int v83 = 0; v83 < 1024; v83 += 1) {	// L143
          #pragma HLS pipeline II=1
          ap_int<8> v84 = v75[v80][v83][v81][v82];	// L144
          v78[v80][v83][0][v82] = v84;	// L145
        }
        if (v81 >= 0) {	// L147
          for (int v85 = 0; v85 < 1024; v85 += 1) {	// L148
            for (int v86 = 0; v86 < 1; v86 += 1) {	// L149
              #pragma HLS pipeline II=1
              ap_int<8> v87 = v78[v80][v85][v86][v82];	// L150
              v79[v80][v85][v86][0] = v87;	// L151
            }
          }
          if (v82 >= 0) {	// L154
            ap_int<8> v88[1024];	// L155
            #pragma HLS bind_storage variable=v88 type=ram_2p impl=bram

            for (int v89 = 0; v89 < 1024; v89 += 1) {	// L156
              v88[v89] = (ap_int<8>)0;	// L157
              for (int v90 = 0; v90 < 32; v90 += 1) {	// L158
                #pragma HLS pipeline II=1
                for (int v91 = 0; v91 < 32; v91 += 1) {	// L159
                  for (int v92 = 0; v92 < 1; v92 += 1) {	// L160
                    for (int v93 = 0; v93 < 1; v93 += 1) {	// L161
                      ap_int<8> v94 = v79[v80][(v91 + (v90 * 32))][v92][v93];	// L162
                      ap_int<8> v95 = v74[v89][(v91 + (v90 * 32))][v92][v93];	// L163
                      ap_int<8> v96 = v94 * v95;	// L164
                      ap_int<8> v97 = v88[v89];	// L165
                      ap_int<8> v98 = v97 + v96;	// L166
                      v88[v89] = v98;	// L167
                    }
                  }
                }
              }
              ap_int<8> v99 = v88[v89];	// L172
              v77[v80][v89][v81][v82] = v99;	// L173
            }
          }
        }
      }
    }
  }
  for (int v100 = 0; v100 < 1; v100 += 1) {	// L180
    for (int v101 = 0; v101 < 7; v101 += 1) {	// L181
      for (int v102 = 0; v102 < 7; v102 += 1) {	// L182
        for (int v103 = 0; v103 < 1024; v103 += 1) {	// L183
          ap_int<8> v104 = v77[0][v103][v101][v102];	// L184
          bool v105 = v104 > (ap_int<8>)-18;	// L185
          ap_int<8> v106 = v105 ? v104 : (ap_int<8>)-18;	// L186
          v76[v100][v103][v101][v102] = v106;	// L187
        }
      }
    }
  }
  return ;	// L192
}

void main_graph_node6(
  ap_int<8> v107[1][1024][7][7],
  ap_int<8> v108[1024][3][3],
  ap_int<8> v109[1][1024][7][7]
) {	// L194
  #pragma HLS dataflow

  ap_int<8> v110[1][1024][9][9];	// L197
  #pragma HLS stream variable=v110 depth=10 type=fifo

  #pragma HLS bind_storage variable=v110 type=ram_t2p impl=bram

  for (int v111 = 0; v111 < 1; v111 += 1) {	// L198
    for (int v112 = 0; v112 < 9; v112 += 1) {	// L199
      for (int v113 = 0; v113 < 9; v113 += 1) {	// L200
        for (int v114 = 0; v114 < 1024; v114 += 1) {	// L201
          ap_int<8> v115;	// L202
          v115 = (ap_int<8>)-18;	// L203
          if (((-v112) + 6) >= 0 && ((-v113) + 6) >= 0) {	// L204
            ap_int<8> v116 = v107[v111][v114][v112][v113];	// L205
            v115 = v116;	// L206
          }
          ap_int<8> v117 = v115;	// L208
          v110[v111][v114][v112][v113] = v117;	// L209
        }
      }
    }
  }
  ap_int<8> v118[1][1024][7][7];	// L214
  #pragma HLS stream variable=v118 depth=10 type=fifo

  #pragma HLS bind_storage variable=v118 type=ram_t2p impl=bram

  ap_int<8> v119[1][1024][3][9];	// L215
  #pragma HLS array_partition variable=v119 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v119 type=ram_2p impl=bram

  ap_int<8> v120[1][1024][3][3];	// L216
  #pragma HLS array_partition variable=v120 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v120 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v120 type=ram_2p impl=bram

  for (int v121 = 0; v121 < 1; v121 += 1) {	// L217
    for (int v122 = 0; v122 < 9; v122 += 1) {	// L218
      for (int v123 = 0; v123 < 9; v123 += 1) {	// L219
        for (int v124 = 0; v124 < 1024; v124 += 1) {	// L220
          ap_int<8> v125 = v119[v121][v124][1][v123];	// L221
          v119[v121][v124][0][v123] = v125;	// L222
          ap_int<8> v126 = v119[v121][v124][2][v123];	// L223
          v119[v121][v124][1][v123] = v126;	// L224
          ap_int<8> v127 = v110[v121][v124][v122][v123];	// L225
          v119[v121][v124][2][v123] = v127;	// L226
        }
        if ((v122 - 2) >= 0) {	// L228
          for (int v128 = 0; v128 < 1024; v128 += 1) {	// L229
            for (int v129 = 0; v129 < 3; v129 += 1) {	// L230
              ap_int<8> v130 = v120[v121][v128][v129][1];	// L231
              v120[v121][v128][v129][0] = v130;	// L232
              ap_int<8> v131 = v120[v121][v128][v129][2];	// L233
              v120[v121][v128][v129][1] = v131;	// L234
              ap_int<8> v132 = v119[v121][v128][v129][v123];	// L235
              v120[v121][v128][v129][2] = v132;	// L236
            }
          }
          if ((v123 - 2) >= 0) {	// L239
            ap_int<8> v133[1024];	// L240
            #pragma HLS bind_storage variable=v133 type=ram_2p impl=bram

            for (int v134 = 0; v134 < 1024; v134 += 1) {	// L241
              #pragma HLS pipeline II=1
              for (int v135 = 0; v135 < 1; v135 += 1) {	// L242
                v133[(v134 + v135)] = (ap_int<8>)0;	// L243
                for (int v136 = 0; v136 < 3; v136 += 1) {	// L244
                  for (int v137 = 0; v137 < 3; v137 += 1) {	// L245
                    ap_int<8> v138 = v120[v121][(v134 + v135)][v136][v137];	// L246
                    ap_int<8> v139 = v108[(v134 + v135)][v136][v137];	// L247
                    ap_int<8> v140 = v138 * v139;	// L248
                    ap_int<8> v141 = v133[(v134 + v135)];	// L249
                    ap_int<8> v142 = v141 + v140;	// L250
                    v133[(v134 + v135)] = v142;	// L251
                  }
                }
                ap_int<8> v143 = v133[(v134 + v135)];	// L254
                v118[v121][(v134 + v135)][(v122 - 2)][(v123 - 2)] = v143;	// L255
              }
            }
          }
        }
      }
    }
  }
  for (int v144 = 0; v144 < 1; v144 += 1) {	// L263
    for (int v145 = 0; v145 < 7; v145 += 1) {	// L264
      for (int v146 = 0; v146 < 7; v146 += 1) {	// L265
        for (int v147 = 0; v147 < 1024; v147 += 1) {	// L266
          ap_int<8> v148 = v118[0][v147][v145][v146];	// L267
          bool v149 = v148 > (ap_int<8>)-18;	// L268
          ap_int<8> v150 = v149 ? v148 : (ap_int<8>)-18;	// L269
          v109[v144][v147][v145][v146] = v150;	// L270
        }
      }
    }
  }
  return ;	// L275
}

void main_graph_node7(
  ap_int<8> v151[1024][512][1][1],
  ap_int<8> v152[1][512][7][7],
  ap_int<8> v153[1][1024][7][7]
) {	// L277
  #pragma HLS dataflow

  ap_int<8> v154[1][1024][7][7];	// L280
  #pragma HLS stream variable=v154 depth=10 type=fifo

  #pragma HLS bind_storage variable=v154 type=ram_t2p impl=bram

  ap_int<8> v155[1][512][1][7];	// L281
  #pragma HLS bind_storage variable=v155 type=ram_2p impl=bram

  ap_int<8> v156[1][512][1][1];	// L282
  #pragma HLS array_partition variable=v156 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v156 type=ram_2p impl=lutram

  for (int v157 = 0; v157 < 1; v157 += 1) {	// L283
    for (int v158 = 0; v158 < 7; v158 += 1) {	// L284
      for (int v159 = 0; v159 < 7; v159 += 1) {	// L285
        for (int v160 = 0; v160 < 512; v160 += 1) {	// L286
          #pragma HLS pipeline II=1
          ap_int<8> v161 = v152[v157][v160][v158][v159];	// L287
          v155[v157][v160][0][v159] = v161;	// L288
        }
        if (v158 >= 0) {	// L290
          for (int v162 = 0; v162 < 512; v162 += 1) {	// L291
            for (int v163 = 0; v163 < 1; v163 += 1) {	// L292
              #pragma HLS pipeline II=1
              ap_int<8> v164 = v155[v157][v162][v163][v159];	// L293
              v156[v157][v162][v163][0] = v164;	// L294
            }
          }
          if (v159 >= 0) {	// L297
            ap_int<8> v165[1024];	// L298
            #pragma HLS bind_storage variable=v165 type=ram_2p impl=bram

            for (int v166 = 0; v166 < 1024; v166 += 1) {	// L299
              v165[v166] = (ap_int<8>)0;	// L300
              for (int v167 = 0; v167 < 32; v167 += 1) {	// L301
                #pragma HLS pipeline II=1
                for (int v168 = 0; v168 < 16; v168 += 1) {	// L302
                  for (int v169 = 0; v169 < 1; v169 += 1) {	// L303
                    for (int v170 = 0; v170 < 1; v170 += 1) {	// L304
                      ap_int<8> v171 = v156[v157][(v168 + (v167 * 16))][v169][v170];	// L305
                      ap_int<8> v172 = v151[v166][(v168 + (v167 * 16))][v169][v170];	// L306
                      ap_int<8> v173 = v171 * v172;	// L307
                      ap_int<8> v174 = v165[v166];	// L308
                      ap_int<8> v175 = v174 + v173;	// L309
                      v165[v166] = v175;	// L310
                    }
                  }
                }
              }
              ap_int<8> v176 = v165[v166];	// L315
              v154[v157][v166][v158][v159] = v176;	// L316
            }
          }
        }
      }
    }
  }
  for (int v177 = 0; v177 < 1; v177 += 1) {	// L323
    for (int v178 = 0; v178 < 7; v178 += 1) {	// L324
      for (int v179 = 0; v179 < 7; v179 += 1) {	// L325
        for (int v180 = 0; v180 < 1024; v180 += 1) {	// L326
          ap_int<8> v181 = v154[0][v180][v178][v179];	// L327
          bool v182 = v181 > (ap_int<8>)-18;	// L328
          ap_int<8> v183 = v182 ? v181 : (ap_int<8>)-18;	// L329
          v153[v177][v180][v178][v179] = v183;	// L330
        }
      }
    }
  }
  return ;	// L335
}

void main_graph_node8(
  ap_int<8> v184[1][512][14][14],
  ap_int<8> v185[512][3][3],
  ap_int<8> v186[1][512][7][7]
) {	// L337
  #pragma HLS dataflow

  ap_int<8> v187[1][512][16][16];	// L340
  #pragma HLS stream variable=v187 depth=10 type=fifo

  #pragma HLS bind_storage variable=v187 type=ram_t2p impl=bram

  for (int v188 = 0; v188 < 1; v188 += 1) {	// L341
    for (int v189 = 0; v189 < 16; v189 += 1) {	// L342
      for (int v190 = 0; v190 < 16; v190 += 1) {	// L343
        for (int v191 = 0; v191 < 512; v191 += 1) {	// L344
          ap_int<8> v192;	// L345
          v192 = (ap_int<8>)-18;	// L346
          if (((-v189) + 13) >= 0 && ((-v190) + 13) >= 0) {	// L347
            ap_int<8> v193 = v184[v188][v191][v189][v190];	// L348
            v192 = v193;	// L349
          }
          ap_int<8> v194 = v192;	// L351
          v187[v188][v191][v189][v190] = v194;	// L352
        }
      }
    }
  }
  ap_int<8> v195[1][512][7][7];	// L357
  #pragma HLS stream variable=v195 depth=10 type=fifo

  #pragma HLS bind_storage variable=v195 type=ram_t2p impl=bram

  ap_int<8> v196[1][512][3][16];	// L358
  #pragma HLS array_partition variable=v196 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v196 type=ram_2p impl=bram

  ap_int<8> v197[1][512][3][3];	// L359
  #pragma HLS array_partition variable=v197 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v197 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v197 type=ram_2p impl=lutram

  for (int v198 = 0; v198 < 1; v198 += 1) {	// L360
    for (int v199 = 0; v199 < 16; v199 += 1) {	// L361
      for (int v200 = 0; v200 < 16; v200 += 1) {	// L362
        for (int v201 = 0; v201 < 512; v201 += 1) {	// L363
          ap_int<8> v202 = v196[v198][v201][1][v200];	// L364
          v196[v198][v201][0][v200] = v202;	// L365
          ap_int<8> v203 = v196[v198][v201][2][v200];	// L366
          v196[v198][v201][1][v200] = v203;	// L367
          ap_int<8> v204 = v187[v198][v201][v199][v200];	// L368
          v196[v198][v201][2][v200] = v204;	// L369
        }
        if ((v199 - 9) >= 0) {	// L371
          for (int v205 = 0; v205 < 512; v205 += 1) {	// L372
            for (int v206 = 0; v206 < 3; v206 += 1) {	// L373
              ap_int<8> v207 = v197[v198][v205][v206][1];	// L374
              v197[v198][v205][v206][0] = v207;	// L375
              ap_int<8> v208 = v197[v198][v205][v206][2];	// L376
              v197[v198][v205][v206][1] = v208;	// L377
              ap_int<8> v209 = v196[v198][v205][v206][v200];	// L378
              v197[v198][v205][v206][2] = v209;	// L379
            }
          }
          if ((v200 - 9) >= 0) {	// L382
            ap_int<8> v210[512];	// L383
            #pragma HLS bind_storage variable=v210 type=ram_2p impl=bram

            for (int v211 = 0; v211 < 512; v211 += 1) {	// L384
              #pragma HLS pipeline II=1
              for (int v212 = 0; v212 < 1; v212 += 1) {	// L385
                v210[(v211 + v212)] = (ap_int<8>)0;	// L386
                for (int v213 = 0; v213 < 3; v213 += 1) {	// L387
                  for (int v214 = 0; v214 < 3; v214 += 1) {	// L388
                    ap_int<8> v215 = v197[v198][(v211 + v212)][v213][v214];	// L389
                    ap_int<8> v216 = v185[(v211 + v212)][v213][v214];	// L390
                    ap_int<8> v217 = v215 * v216;	// L391
                    ap_int<8> v218 = v210[(v211 + v212)];	// L392
                    ap_int<8> v219 = v218 + v217;	// L393
                    v210[(v211 + v212)] = v219;	// L394
                  }
                }
                ap_int<8> v220 = v210[(v211 + v212)];	// L397
                v195[v198][(v211 + v212)][(v199 - 9)][(v200 - 9)] = v220;	// L398
              }
            }
          }
        }
      }
    }
  }
  for (int v221 = 0; v221 < 1; v221 += 1) {	// L406
    for (int v222 = 0; v222 < 7; v222 += 1) {	// L407
      for (int v223 = 0; v223 < 7; v223 += 1) {	// L408
        for (int v224 = 0; v224 < 512; v224 += 1) {	// L409
          ap_int<8> v225 = v195[0][v224][v222][v223];	// L410
          bool v226 = v225 > (ap_int<8>)-18;	// L411
          ap_int<8> v227 = v226 ? v225 : (ap_int<8>)-18;	// L412
          v186[v221][v224][v222][v223] = v227;	// L413
        }
      }
    }
  }
  return ;	// L418
}

void main_graph_node9(
  ap_int<8> v228[512][512][1][1],
  ap_int<8> v229[1][512][14][14],
  ap_int<8> v230[1][512][14][14]
) {	// L420
  #pragma HLS dataflow

  ap_int<8> v231[1][512][14][14];	// L423
  #pragma HLS stream variable=v231 depth=10 type=fifo

  #pragma HLS bind_storage variable=v231 type=ram_t2p impl=bram

  ap_int<8> v232[1][512][1][14];	// L424
  #pragma HLS bind_storage variable=v232 type=ram_2p impl=bram

  ap_int<8> v233[1][512][1][1];	// L425
  #pragma HLS array_partition variable=v233 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v233 type=ram_2p impl=lutram

  for (int v234 = 0; v234 < 1; v234 += 1) {	// L426
    for (int v235 = 0; v235 < 14; v235 += 1) {	// L427
      for (int v236 = 0; v236 < 14; v236 += 1) {	// L428
        for (int v237 = 0; v237 < 512; v237 += 1) {	// L429
          #pragma HLS pipeline II=1
          ap_int<8> v238 = v229[v234][v237][v235][v236];	// L430
          v232[v234][v237][0][v236] = v238;	// L431
        }
        if (v235 >= 0) {	// L433
          for (int v239 = 0; v239 < 512; v239 += 1) {	// L434
            for (int v240 = 0; v240 < 1; v240 += 1) {	// L435
              #pragma HLS pipeline II=1
              ap_int<8> v241 = v232[v234][v239][v240][v236];	// L436
              v233[v234][v239][v240][0] = v241;	// L437
            }
          }
          if (v236 >= 0) {	// L440
            ap_int<8> v242[512];	// L441
            #pragma HLS bind_storage variable=v242 type=ram_2p impl=bram

            for (int v243 = 0; v243 < 512; v243 += 1) {	// L442
              v242[v243] = (ap_int<8>)0;	// L443
              for (int v244 = 0; v244 < 16; v244 += 1) {	// L444
                #pragma HLS pipeline II=1
                for (int v245 = 0; v245 < 32; v245 += 1) {	// L445
                  for (int v246 = 0; v246 < 1; v246 += 1) {	// L446
                    for (int v247 = 0; v247 < 1; v247 += 1) {	// L447
                      ap_int<8> v248 = v233[v234][(v245 + (v244 * 32))][v246][v247];	// L448
                      ap_int<8> v249 = v228[v243][(v245 + (v244 * 32))][v246][v247];	// L449
                      ap_int<8> v250 = v248 * v249;	// L450
                      ap_int<8> v251 = v242[v243];	// L451
                      ap_int<8> v252 = v251 + v250;	// L452
                      v242[v243] = v252;	// L453
                    }
                  }
                }
              }
              ap_int<8> v253 = v242[v243];	// L458
              v231[v234][v243][v235][v236] = v253;	// L459
            }
          }
        }
      }
    }
  }
  for (int v254 = 0; v254 < 1; v254 += 1) {	// L466
    for (int v255 = 0; v255 < 14; v255 += 1) {	// L467
      for (int v256 = 0; v256 < 14; v256 += 1) {	// L468
        for (int v257 = 0; v257 < 512; v257 += 1) {	// L469
          ap_int<8> v258 = v231[0][v257][v255][v256];	// L470
          bool v259 = v258 > (ap_int<8>)-18;	// L471
          ap_int<8> v260 = v259 ? v258 : (ap_int<8>)-18;	// L472
          v230[v254][v257][v255][v256] = v260;	// L473
        }
      }
    }
  }
  return ;	// L478
}

void main_graph_node10(
  ap_int<8> v261[1][512][14][14],
  ap_int<8> v262[512][3][3],
  ap_int<8> v263[1][512][14][14]
) {	// L480
  #pragma HLS dataflow

  ap_int<8> v264[1][512][16][16];	// L483
  #pragma HLS stream variable=v264 depth=10 type=fifo

  #pragma HLS bind_storage variable=v264 type=ram_t2p impl=bram

  for (int v265 = 0; v265 < 1; v265 += 1) {	// L484
    for (int v266 = 0; v266 < 16; v266 += 1) {	// L485
      for (int v267 = 0; v267 < 16; v267 += 1) {	// L486
        for (int v268 = 0; v268 < 512; v268 += 1) {	// L487
          ap_int<8> v269;	// L488
          v269 = (ap_int<8>)-18;	// L489
          if (((-v266) + 13) >= 0 && ((-v267) + 13) >= 0) {	// L490
            ap_int<8> v270 = v261[v265][v268][v266][v267];	// L491
            v269 = v270;	// L492
          }
          ap_int<8> v271 = v269;	// L494
          v264[v265][v268][v266][v267] = v271;	// L495
        }
      }
    }
  }
  ap_int<8> v272[1][512][14][14];	// L500
  #pragma HLS stream variable=v272 depth=10 type=fifo

  #pragma HLS bind_storage variable=v272 type=ram_t2p impl=bram

  ap_int<8> v273[1][512][3][16];	// L501
  #pragma HLS array_partition variable=v273 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v273 type=ram_2p impl=bram

  ap_int<8> v274[1][512][3][3];	// L502
  #pragma HLS array_partition variable=v274 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v274 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v274 type=ram_2p impl=lutram

  for (int v275 = 0; v275 < 1; v275 += 1) {	// L503
    for (int v276 = 0; v276 < 16; v276 += 1) {	// L504
      for (int v277 = 0; v277 < 16; v277 += 1) {	// L505
        for (int v278 = 0; v278 < 512; v278 += 1) {	// L506
          ap_int<8> v279 = v273[v275][v278][1][v277];	// L507
          v273[v275][v278][0][v277] = v279;	// L508
          ap_int<8> v280 = v273[v275][v278][2][v277];	// L509
          v273[v275][v278][1][v277] = v280;	// L510
          ap_int<8> v281 = v264[v275][v278][v276][v277];	// L511
          v273[v275][v278][2][v277] = v281;	// L512
        }
        if ((v276 - 2) >= 0) {	// L514
          for (int v282 = 0; v282 < 512; v282 += 1) {	// L515
            for (int v283 = 0; v283 < 3; v283 += 1) {	// L516
              ap_int<8> v284 = v274[v275][v282][v283][1];	// L517
              v274[v275][v282][v283][0] = v284;	// L518
              ap_int<8> v285 = v274[v275][v282][v283][2];	// L519
              v274[v275][v282][v283][1] = v285;	// L520
              ap_int<8> v286 = v273[v275][v282][v283][v277];	// L521
              v274[v275][v282][v283][2] = v286;	// L522
            }
          }
          if ((v277 - 2) >= 0) {	// L525
            ap_int<8> v287[512];	// L526
            #pragma HLS bind_storage variable=v287 type=ram_2p impl=bram

            for (int v288 = 0; v288 < 512; v288 += 1) {	// L527
              #pragma HLS pipeline II=1
              for (int v289 = 0; v289 < 1; v289 += 1) {	// L528
                v287[(v288 + v289)] = (ap_int<8>)0;	// L529
                for (int v290 = 0; v290 < 3; v290 += 1) {	// L530
                  for (int v291 = 0; v291 < 3; v291 += 1) {	// L531
                    ap_int<8> v292 = v274[v275][(v288 + v289)][v290][v291];	// L532
                    ap_int<8> v293 = v262[(v288 + v289)][v290][v291];	// L533
                    ap_int<8> v294 = v292 * v293;	// L534
                    ap_int<8> v295 = v287[(v288 + v289)];	// L535
                    ap_int<8> v296 = v295 + v294;	// L536
                    v287[(v288 + v289)] = v296;	// L537
                  }
                }
                ap_int<8> v297 = v287[(v288 + v289)];	// L540
                v272[v275][(v288 + v289)][(v276 - 2)][(v277 - 2)] = v297;	// L541
              }
            }
          }
        }
      }
    }
  }
  for (int v298 = 0; v298 < 1; v298 += 1) {	// L549
    for (int v299 = 0; v299 < 14; v299 += 1) {	// L550
      for (int v300 = 0; v300 < 14; v300 += 1) {	// L551
        for (int v301 = 0; v301 < 512; v301 += 1) {	// L552
          ap_int<8> v302 = v272[0][v301][v299][v300];	// L553
          bool v303 = v302 > (ap_int<8>)-18;	// L554
          ap_int<8> v304 = v303 ? v302 : (ap_int<8>)-18;	// L555
          v263[v298][v301][v299][v300] = v304;	// L556
        }
      }
    }
  }
  return ;	// L561
}

void main_graph_node11(
  ap_int<8> v305[512][512][1][1],
  ap_int<8> v306[1][512][14][14],
  ap_int<8> v307[1][512][14][14]
) {	// L563
  #pragma HLS dataflow

  ap_int<8> v308[1][512][14][14];	// L566
  #pragma HLS stream variable=v308 depth=10 type=fifo

  #pragma HLS bind_storage variable=v308 type=ram_t2p impl=bram

  ap_int<8> v309[1][512][1][14];	// L567
  #pragma HLS bind_storage variable=v309 type=ram_2p impl=bram

  ap_int<8> v310[1][512][1][1];	// L568
  #pragma HLS array_partition variable=v310 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v310 type=ram_2p impl=lutram

  for (int v311 = 0; v311 < 1; v311 += 1) {	// L569
    for (int v312 = 0; v312 < 14; v312 += 1) {	// L570
      for (int v313 = 0; v313 < 14; v313 += 1) {	// L571
        for (int v314 = 0; v314 < 512; v314 += 1) {	// L572
          #pragma HLS pipeline II=1
          ap_int<8> v315 = v306[v311][v314][v312][v313];	// L573
          v309[v311][v314][0][v313] = v315;	// L574
        }
        if (v312 >= 0) {	// L576
          for (int v316 = 0; v316 < 512; v316 += 1) {	// L577
            for (int v317 = 0; v317 < 1; v317 += 1) {	// L578
              #pragma HLS pipeline II=1
              ap_int<8> v318 = v309[v311][v316][v317][v313];	// L579
              v310[v311][v316][v317][0] = v318;	// L580
            }
          }
          if (v313 >= 0) {	// L583
            ap_int<8> v319[512];	// L584
            #pragma HLS bind_storage variable=v319 type=ram_2p impl=bram

            for (int v320 = 0; v320 < 512; v320 += 1) {	// L585
              v319[v320] = (ap_int<8>)0;	// L586
              for (int v321 = 0; v321 < 16; v321 += 1) {	// L587
                #pragma HLS pipeline II=1
                for (int v322 = 0; v322 < 32; v322 += 1) {	// L588
                  for (int v323 = 0; v323 < 1; v323 += 1) {	// L589
                    for (int v324 = 0; v324 < 1; v324 += 1) {	// L590
                      ap_int<8> v325 = v310[v311][(v322 + (v321 * 32))][v323][v324];	// L591
                      ap_int<8> v326 = v305[v320][(v322 + (v321 * 32))][v323][v324];	// L592
                      ap_int<8> v327 = v325 * v326;	// L593
                      ap_int<8> v328 = v319[v320];	// L594
                      ap_int<8> v329 = v328 + v327;	// L595
                      v319[v320] = v329;	// L596
                    }
                  }
                }
              }
              ap_int<8> v330 = v319[v320];	// L601
              v308[v311][v320][v312][v313] = v330;	// L602
            }
          }
        }
      }
    }
  }
  for (int v331 = 0; v331 < 1; v331 += 1) {	// L609
    for (int v332 = 0; v332 < 14; v332 += 1) {	// L610
      for (int v333 = 0; v333 < 14; v333 += 1) {	// L611
        for (int v334 = 0; v334 < 512; v334 += 1) {	// L612
          ap_int<8> v335 = v308[0][v334][v332][v333];	// L613
          bool v336 = v335 > (ap_int<8>)-18;	// L614
          ap_int<8> v337 = v336 ? v335 : (ap_int<8>)-18;	// L615
          v307[v331][v334][v332][v333] = v337;	// L616
        }
      }
    }
  }
  return ;	// L621
}

void main_graph_node12(
  ap_int<8> v338[512][3][3],
  ap_int<8> v339[1][512][14][14],
  ap_int<8> v340[1][512][14][14]
) {	// L623
  #pragma HLS dataflow

  ap_int<8> v341[1][512][16][16];	// L626
  #pragma HLS stream variable=v341 depth=10 type=fifo

  #pragma HLS bind_storage variable=v341 type=ram_t2p impl=bram

  for (int v342 = 0; v342 < 1; v342 += 1) {	// L627
    for (int v343 = 0; v343 < 16; v343 += 1) {	// L628
      for (int v344 = 0; v344 < 16; v344 += 1) {	// L629
        for (int v345 = 0; v345 < 512; v345 += 1) {	// L630
          ap_int<8> v346;	// L631
          v346 = (ap_int<8>)-18;	// L632
          if (((-v343) + 13) >= 0 && ((-v344) + 13) >= 0) {	// L633
            ap_int<8> v347 = v339[v342][v345][v343][v344];	// L634
            v346 = v347;	// L635
          }
          ap_int<8> v348 = v346;	// L637
          v341[v342][v345][v343][v344] = v348;	// L638
        }
      }
    }
  }
  ap_int<8> v349[1][512][14][14];	// L643
  #pragma HLS stream variable=v349 depth=10 type=fifo

  #pragma HLS bind_storage variable=v349 type=ram_t2p impl=bram

  ap_int<8> v350[1][512][3][16];	// L644
  #pragma HLS array_partition variable=v350 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v350 type=ram_2p impl=bram

  ap_int<8> v351[1][512][3][3];	// L645
  #pragma HLS array_partition variable=v351 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v351 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v351 type=ram_2p impl=lutram

  for (int v352 = 0; v352 < 1; v352 += 1) {	// L646
    for (int v353 = 0; v353 < 16; v353 += 1) {	// L647
      for (int v354 = 0; v354 < 16; v354 += 1) {	// L648
        for (int v355 = 0; v355 < 512; v355 += 1) {	// L649
          ap_int<8> v356 = v350[v352][v355][1][v354];	// L650
          v350[v352][v355][0][v354] = v356;	// L651
          ap_int<8> v357 = v350[v352][v355][2][v354];	// L652
          v350[v352][v355][1][v354] = v357;	// L653
          ap_int<8> v358 = v341[v352][v355][v353][v354];	// L654
          v350[v352][v355][2][v354] = v358;	// L655
        }
        if ((v353 - 2) >= 0) {	// L657
          for (int v359 = 0; v359 < 512; v359 += 1) {	// L658
            for (int v360 = 0; v360 < 3; v360 += 1) {	// L659
              ap_int<8> v361 = v351[v352][v359][v360][1];	// L660
              v351[v352][v359][v360][0] = v361;	// L661
              ap_int<8> v362 = v351[v352][v359][v360][2];	// L662
              v351[v352][v359][v360][1] = v362;	// L663
              ap_int<8> v363 = v350[v352][v359][v360][v354];	// L664
              v351[v352][v359][v360][2] = v363;	// L665
            }
          }
          if ((v354 - 2) >= 0) {	// L668
            ap_int<8> v364[512];	// L669
            #pragma HLS bind_storage variable=v364 type=ram_2p impl=bram

            for (int v365 = 0; v365 < 512; v365 += 1) {	// L670
              #pragma HLS pipeline II=1
              for (int v366 = 0; v366 < 1; v366 += 1) {	// L671
                v364[(v365 + v366)] = (ap_int<8>)0;	// L672
                for (int v367 = 0; v367 < 3; v367 += 1) {	// L673
                  for (int v368 = 0; v368 < 3; v368 += 1) {	// L674
                    ap_int<8> v369 = v351[v352][(v365 + v366)][v367][v368];	// L675
                    ap_int<8> v370 = v338[(v365 + v366)][v367][v368];	// L676
                    ap_int<8> v371 = v369 * v370;	// L677
                    ap_int<8> v372 = v364[(v365 + v366)];	// L678
                    ap_int<8> v373 = v372 + v371;	// L679
                    v364[(v365 + v366)] = v373;	// L680
                  }
                }
                ap_int<8> v374 = v364[(v365 + v366)];	// L683
                v349[v352][(v365 + v366)][(v353 - 2)][(v354 - 2)] = v374;	// L684
              }
            }
          }
        }
      }
    }
  }
  for (int v375 = 0; v375 < 1; v375 += 1) {	// L692
    for (int v376 = 0; v376 < 14; v376 += 1) {	// L693
      for (int v377 = 0; v377 < 14; v377 += 1) {	// L694
        for (int v378 = 0; v378 < 512; v378 += 1) {	// L695
          ap_int<8> v379 = v349[0][v378][v376][v377];	// L696
          bool v380 = v379 > (ap_int<8>)-18;	// L697
          ap_int<8> v381 = v380 ? v379 : (ap_int<8>)-18;	// L698
          v340[v375][v378][v376][v377] = v381;	// L699
        }
      }
    }
  }
  return ;	// L704
}

void main_graph_node13(
  ap_int<8> v382[1][512][14][14],
  ap_int<8> v383[512][512][1][1],
  ap_int<8> v384[1][512][14][14]
) {	// L706
  #pragma HLS dataflow

  ap_int<8> v385[1][512][14][14];	// L709
  #pragma HLS stream variable=v385 depth=10 type=fifo

  #pragma HLS bind_storage variable=v385 type=ram_t2p impl=bram

  ap_int<8> v386[1][512][1][14];	// L710
  #pragma HLS bind_storage variable=v386 type=ram_2p impl=bram

  ap_int<8> v387[1][512][1][1];	// L711
  #pragma HLS array_partition variable=v387 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v387 type=ram_2p impl=lutram

  for (int v388 = 0; v388 < 1; v388 += 1) {	// L712
    for (int v389 = 0; v389 < 14; v389 += 1) {	// L713
      for (int v390 = 0; v390 < 14; v390 += 1) {	// L714
        for (int v391 = 0; v391 < 512; v391 += 1) {	// L715
          #pragma HLS pipeline II=1
          ap_int<8> v392 = v382[v388][v391][v389][v390];	// L716
          v386[v388][v391][0][v390] = v392;	// L717
        }
        if (v389 >= 0) {	// L719
          for (int v393 = 0; v393 < 512; v393 += 1) {	// L720
            for (int v394 = 0; v394 < 1; v394 += 1) {	// L721
              #pragma HLS pipeline II=1
              ap_int<8> v395 = v386[v388][v393][v394][v390];	// L722
              v387[v388][v393][v394][0] = v395;	// L723
            }
          }
          if (v390 >= 0) {	// L726
            ap_int<8> v396[512];	// L727
            #pragma HLS bind_storage variable=v396 type=ram_2p impl=bram

            for (int v397 = 0; v397 < 512; v397 += 1) {	// L728
              v396[v397] = (ap_int<8>)0;	// L729
              for (int v398 = 0; v398 < 16; v398 += 1) {	// L730
                #pragma HLS pipeline II=1
                for (int v399 = 0; v399 < 32; v399 += 1) {	// L731
                  for (int v400 = 0; v400 < 1; v400 += 1) {	// L732
                    for (int v401 = 0; v401 < 1; v401 += 1) {	// L733
                      ap_int<8> v402 = v387[v388][(v399 + (v398 * 32))][v400][v401];	// L734
                      ap_int<8> v403 = v383[v397][(v399 + (v398 * 32))][v400][v401];	// L735
                      ap_int<8> v404 = v402 * v403;	// L736
                      ap_int<8> v405 = v396[v397];	// L737
                      ap_int<8> v406 = v405 + v404;	// L738
                      v396[v397] = v406;	// L739
                    }
                  }
                }
              }
              ap_int<8> v407 = v396[v397];	// L744
              v385[v388][v397][v389][v390] = v407;	// L745
            }
          }
        }
      }
    }
  }
  for (int v408 = 0; v408 < 1; v408 += 1) {	// L752
    for (int v409 = 0; v409 < 14; v409 += 1) {	// L753
      for (int v410 = 0; v410 < 14; v410 += 1) {	// L754
        for (int v411 = 0; v411 < 512; v411 += 1) {	// L755
          ap_int<8> v412 = v385[0][v411][v409][v410];	// L756
          bool v413 = v412 > (ap_int<8>)-18;	// L757
          ap_int<8> v414 = v413 ? v412 : (ap_int<8>)-18;	// L758
          v384[v408][v411][v409][v410] = v414;	// L759
        }
      }
    }
  }
  return ;	// L764
}

void main_graph_node14(
  ap_int<8> v415[1][512][14][14],
  ap_int<8> v416[512][3][3],
  ap_int<8> v417[1][512][14][14]
) {	// L766
  #pragma HLS dataflow

  ap_int<8> v418[1][512][16][16];	// L769
  #pragma HLS stream variable=v418 depth=10 type=fifo

  #pragma HLS bind_storage variable=v418 type=ram_t2p impl=bram

  for (int v419 = 0; v419 < 1; v419 += 1) {	// L770
    for (int v420 = 0; v420 < 16; v420 += 1) {	// L771
      for (int v421 = 0; v421 < 16; v421 += 1) {	// L772
        for (int v422 = 0; v422 < 512; v422 += 1) {	// L773
          ap_int<8> v423;	// L774
          v423 = (ap_int<8>)-18;	// L775
          if (((-v420) + 13) >= 0 && ((-v421) + 13) >= 0) {	// L776
            ap_int<8> v424 = v415[v419][v422][v420][v421];	// L777
            v423 = v424;	// L778
          }
          ap_int<8> v425 = v423;	// L780
          v418[v419][v422][v420][v421] = v425;	// L781
        }
      }
    }
  }
  ap_int<8> v426[1][512][14][14];	// L786
  #pragma HLS stream variable=v426 depth=10 type=fifo

  #pragma HLS bind_storage variable=v426 type=ram_t2p impl=bram

  ap_int<8> v427[1][512][3][16];	// L787
  #pragma HLS array_partition variable=v427 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v427 type=ram_2p impl=bram

  ap_int<8> v428[1][512][3][3];	// L788
  #pragma HLS array_partition variable=v428 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v428 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v428 type=ram_2p impl=lutram

  for (int v429 = 0; v429 < 1; v429 += 1) {	// L789
    for (int v430 = 0; v430 < 16; v430 += 1) {	// L790
      for (int v431 = 0; v431 < 16; v431 += 1) {	// L791
        for (int v432 = 0; v432 < 512; v432 += 1) {	// L792
          ap_int<8> v433 = v427[v429][v432][1][v431];	// L793
          v427[v429][v432][0][v431] = v433;	// L794
          ap_int<8> v434 = v427[v429][v432][2][v431];	// L795
          v427[v429][v432][1][v431] = v434;	// L796
          ap_int<8> v435 = v418[v429][v432][v430][v431];	// L797
          v427[v429][v432][2][v431] = v435;	// L798
        }
        if ((v430 - 2) >= 0) {	// L800
          for (int v436 = 0; v436 < 512; v436 += 1) {	// L801
            for (int v437 = 0; v437 < 3; v437 += 1) {	// L802
              ap_int<8> v438 = v428[v429][v436][v437][1];	// L803
              v428[v429][v436][v437][0] = v438;	// L804
              ap_int<8> v439 = v428[v429][v436][v437][2];	// L805
              v428[v429][v436][v437][1] = v439;	// L806
              ap_int<8> v440 = v427[v429][v436][v437][v431];	// L807
              v428[v429][v436][v437][2] = v440;	// L808
            }
          }
          if ((v431 - 2) >= 0) {	// L811
            ap_int<8> v441[512];	// L812
            #pragma HLS bind_storage variable=v441 type=ram_2p impl=bram

            for (int v442 = 0; v442 < 512; v442 += 1) {	// L813
              #pragma HLS pipeline II=1
              for (int v443 = 0; v443 < 1; v443 += 1) {	// L814
                v441[(v442 + v443)] = (ap_int<8>)0;	// L815
                for (int v444 = 0; v444 < 3; v444 += 1) {	// L816
                  for (int v445 = 0; v445 < 3; v445 += 1) {	// L817
                    ap_int<8> v446 = v428[v429][(v442 + v443)][v444][v445];	// L818
                    ap_int<8> v447 = v416[(v442 + v443)][v444][v445];	// L819
                    ap_int<8> v448 = v446 * v447;	// L820
                    ap_int<8> v449 = v441[(v442 + v443)];	// L821
                    ap_int<8> v450 = v449 + v448;	// L822
                    v441[(v442 + v443)] = v450;	// L823
                  }
                }
                ap_int<8> v451 = v441[(v442 + v443)];	// L826
                v426[v429][(v442 + v443)][(v430 - 2)][(v431 - 2)] = v451;	// L827
              }
            }
          }
        }
      }
    }
  }
  for (int v452 = 0; v452 < 1; v452 += 1) {	// L835
    for (int v453 = 0; v453 < 14; v453 += 1) {	// L836
      for (int v454 = 0; v454 < 14; v454 += 1) {	// L837
        for (int v455 = 0; v455 < 512; v455 += 1) {	// L838
          ap_int<8> v456 = v426[0][v455][v453][v454];	// L839
          bool v457 = v456 > (ap_int<8>)-18;	// L840
          ap_int<8> v458 = v457 ? v456 : (ap_int<8>)-18;	// L841
          v417[v452][v455][v453][v454] = v458;	// L842
        }
      }
    }
  }
  return ;	// L847
}

void main_graph_node15(
  ap_int<8> v459[512][512][1][1],
  ap_int<8> v460[1][512][14][14],
  ap_int<8> v461[1][512][14][14]
) {	// L849
  #pragma HLS dataflow

  ap_int<8> v462[1][512][14][14];	// L852
  #pragma HLS stream variable=v462 depth=10 type=fifo

  #pragma HLS bind_storage variable=v462 type=ram_t2p impl=bram

  ap_int<8> v463[1][512][1][14];	// L853
  #pragma HLS bind_storage variable=v463 type=ram_2p impl=bram

  ap_int<8> v464[1][512][1][1];	// L854
  #pragma HLS array_partition variable=v464 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v464 type=ram_2p impl=lutram

  for (int v465 = 0; v465 < 1; v465 += 1) {	// L855
    for (int v466 = 0; v466 < 14; v466 += 1) {	// L856
      for (int v467 = 0; v467 < 14; v467 += 1) {	// L857
        for (int v468 = 0; v468 < 512; v468 += 1) {	// L858
          #pragma HLS pipeline II=1
          ap_int<8> v469 = v460[v465][v468][v466][v467];	// L859
          v463[v465][v468][0][v467] = v469;	// L860
        }
        if (v466 >= 0) {	// L862
          for (int v470 = 0; v470 < 512; v470 += 1) {	// L863
            for (int v471 = 0; v471 < 1; v471 += 1) {	// L864
              #pragma HLS pipeline II=1
              ap_int<8> v472 = v463[v465][v470][v471][v467];	// L865
              v464[v465][v470][v471][0] = v472;	// L866
            }
          }
          if (v467 >= 0) {	// L869
            ap_int<8> v473[512];	// L870
            #pragma HLS bind_storage variable=v473 type=ram_2p impl=bram

            for (int v474 = 0; v474 < 512; v474 += 1) {	// L871
              v473[v474] = (ap_int<8>)0;	// L872
              for (int v475 = 0; v475 < 16; v475 += 1) {	// L873
                #pragma HLS pipeline II=1
                for (int v476 = 0; v476 < 32; v476 += 1) {	// L874
                  for (int v477 = 0; v477 < 1; v477 += 1) {	// L875
                    for (int v478 = 0; v478 < 1; v478 += 1) {	// L876
                      ap_int<8> v479 = v464[v465][(v476 + (v475 * 32))][v477][v478];	// L877
                      ap_int<8> v480 = v459[v474][(v476 + (v475 * 32))][v477][v478];	// L878
                      ap_int<8> v481 = v479 * v480;	// L879
                      ap_int<8> v482 = v473[v474];	// L880
                      ap_int<8> v483 = v482 + v481;	// L881
                      v473[v474] = v483;	// L882
                    }
                  }
                }
              }
              ap_int<8> v484 = v473[v474];	// L887
              v462[v465][v474][v466][v467] = v484;	// L888
            }
          }
        }
      }
    }
  }
  for (int v485 = 0; v485 < 1; v485 += 1) {	// L895
    for (int v486 = 0; v486 < 14; v486 += 1) {	// L896
      for (int v487 = 0; v487 < 14; v487 += 1) {	// L897
        for (int v488 = 0; v488 < 512; v488 += 1) {	// L898
          ap_int<8> v489 = v462[0][v488][v486][v487];	// L899
          bool v490 = v489 > (ap_int<8>)-18;	// L900
          ap_int<8> v491 = v490 ? v489 : (ap_int<8>)-18;	// L901
          v461[v485][v488][v486][v487] = v491;	// L902
        }
      }
    }
  }
  return ;	// L907
}

void main_graph_node16(
  ap_int<8> v492[512][3][3],
  ap_int<8> v493[1][512][14][14],
  ap_int<8> v494[1][512][14][14]
) {	// L909
  #pragma HLS dataflow

  ap_int<8> v495[1][512][16][16];	// L912
  #pragma HLS stream variable=v495 depth=10 type=fifo

  #pragma HLS bind_storage variable=v495 type=ram_t2p impl=bram

  for (int v496 = 0; v496 < 1; v496 += 1) {	// L913
    for (int v497 = 0; v497 < 16; v497 += 1) {	// L914
      for (int v498 = 0; v498 < 16; v498 += 1) {	// L915
        for (int v499 = 0; v499 < 512; v499 += 1) {	// L916
          ap_int<8> v500;	// L917
          v500 = (ap_int<8>)-18;	// L918
          if (((-v497) + 13) >= 0 && ((-v498) + 13) >= 0) {	// L919
            ap_int<8> v501 = v493[v496][v499][v497][v498];	// L920
            v500 = v501;	// L921
          }
          ap_int<8> v502 = v500;	// L923
          v495[v496][v499][v497][v498] = v502;	// L924
        }
      }
    }
  }
  ap_int<8> v503[1][512][14][14];	// L929
  #pragma HLS stream variable=v503 depth=10 type=fifo

  #pragma HLS bind_storage variable=v503 type=ram_t2p impl=bram

  ap_int<8> v504[1][512][3][16];	// L930
  #pragma HLS array_partition variable=v504 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v504 type=ram_2p impl=bram

  ap_int<8> v505[1][512][3][3];	// L931
  #pragma HLS array_partition variable=v505 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v505 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v505 type=ram_2p impl=lutram

  for (int v506 = 0; v506 < 1; v506 += 1) {	// L932
    for (int v507 = 0; v507 < 16; v507 += 1) {	// L933
      for (int v508 = 0; v508 < 16; v508 += 1) {	// L934
        for (int v509 = 0; v509 < 512; v509 += 1) {	// L935
          ap_int<8> v510 = v504[v506][v509][1][v508];	// L936
          v504[v506][v509][0][v508] = v510;	// L937
          ap_int<8> v511 = v504[v506][v509][2][v508];	// L938
          v504[v506][v509][1][v508] = v511;	// L939
          ap_int<8> v512 = v495[v506][v509][v507][v508];	// L940
          v504[v506][v509][2][v508] = v512;	// L941
        }
        if ((v507 - 2) >= 0) {	// L943
          for (int v513 = 0; v513 < 512; v513 += 1) {	// L944
            for (int v514 = 0; v514 < 3; v514 += 1) {	// L945
              ap_int<8> v515 = v505[v506][v513][v514][1];	// L946
              v505[v506][v513][v514][0] = v515;	// L947
              ap_int<8> v516 = v505[v506][v513][v514][2];	// L948
              v505[v506][v513][v514][1] = v516;	// L949
              ap_int<8> v517 = v504[v506][v513][v514][v508];	// L950
              v505[v506][v513][v514][2] = v517;	// L951
            }
          }
          if ((v508 - 2) >= 0) {	// L954
            ap_int<8> v518[512];	// L955
            #pragma HLS bind_storage variable=v518 type=ram_2p impl=bram

            for (int v519 = 0; v519 < 512; v519 += 1) {	// L956
              #pragma HLS pipeline II=1
              for (int v520 = 0; v520 < 1; v520 += 1) {	// L957
                v518[(v519 + v520)] = (ap_int<8>)0;	// L958
                for (int v521 = 0; v521 < 3; v521 += 1) {	// L959
                  for (int v522 = 0; v522 < 3; v522 += 1) {	// L960
                    ap_int<8> v523 = v505[v506][(v519 + v520)][v521][v522];	// L961
                    ap_int<8> v524 = v492[(v519 + v520)][v521][v522];	// L962
                    ap_int<8> v525 = v523 * v524;	// L963
                    ap_int<8> v526 = v518[(v519 + v520)];	// L964
                    ap_int<8> v527 = v526 + v525;	// L965
                    v518[(v519 + v520)] = v527;	// L966
                  }
                }
                ap_int<8> v528 = v518[(v519 + v520)];	// L969
                v503[v506][(v519 + v520)][(v507 - 2)][(v508 - 2)] = v528;	// L970
              }
            }
          }
        }
      }
    }
  }
  for (int v529 = 0; v529 < 1; v529 += 1) {	// L978
    for (int v530 = 0; v530 < 14; v530 += 1) {	// L979
      for (int v531 = 0; v531 < 14; v531 += 1) {	// L980
        for (int v532 = 0; v532 < 512; v532 += 1) {	// L981
          ap_int<8> v533 = v503[0][v532][v530][v531];	// L982
          bool v534 = v533 > (ap_int<8>)-18;	// L983
          ap_int<8> v535 = v534 ? v533 : (ap_int<8>)-18;	// L984
          v494[v529][v532][v530][v531] = v535;	// L985
        }
      }
    }
  }
  return ;	// L990
}

void main_graph_node17(
  ap_int<8> v536[1][512][14][14],
  ap_int<8> v537[512][512][1][1],
  ap_int<8> v538[1][512][14][14]
) {	// L992
  #pragma HLS dataflow

  ap_int<8> v539[1][512][14][14];	// L995
  #pragma HLS stream variable=v539 depth=10 type=fifo

  #pragma HLS bind_storage variable=v539 type=ram_t2p impl=bram

  ap_int<8> v540[1][512][1][14];	// L996
  #pragma HLS bind_storage variable=v540 type=ram_2p impl=bram

  ap_int<8> v541[1][512][1][1];	// L997
  #pragma HLS array_partition variable=v541 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v541 type=ram_2p impl=lutram

  for (int v542 = 0; v542 < 1; v542 += 1) {	// L998
    for (int v543 = 0; v543 < 14; v543 += 1) {	// L999
      for (int v544 = 0; v544 < 14; v544 += 1) {	// L1000
        for (int v545 = 0; v545 < 512; v545 += 1) {	// L1001
          #pragma HLS pipeline II=1
          ap_int<8> v546 = v536[v542][v545][v543][v544];	// L1002
          v540[v542][v545][0][v544] = v546;	// L1003
        }
        if (v543 >= 0) {	// L1005
          for (int v547 = 0; v547 < 512; v547 += 1) {	// L1006
            for (int v548 = 0; v548 < 1; v548 += 1) {	// L1007
              #pragma HLS pipeline II=1
              ap_int<8> v549 = v540[v542][v547][v548][v544];	// L1008
              v541[v542][v547][v548][0] = v549;	// L1009
            }
          }
          if (v544 >= 0) {	// L1012
            ap_int<8> v550[512];	// L1013
            #pragma HLS bind_storage variable=v550 type=ram_2p impl=bram

            for (int v551 = 0; v551 < 512; v551 += 1) {	// L1014
              v550[v551] = (ap_int<8>)0;	// L1015
              for (int v552 = 0; v552 < 16; v552 += 1) {	// L1016
                #pragma HLS pipeline II=1
                for (int v553 = 0; v553 < 32; v553 += 1) {	// L1017
                  for (int v554 = 0; v554 < 1; v554 += 1) {	// L1018
                    for (int v555 = 0; v555 < 1; v555 += 1) {	// L1019
                      ap_int<8> v556 = v541[v542][(v553 + (v552 * 32))][v554][v555];	// L1020
                      ap_int<8> v557 = v537[v551][(v553 + (v552 * 32))][v554][v555];	// L1021
                      ap_int<8> v558 = v556 * v557;	// L1022
                      ap_int<8> v559 = v550[v551];	// L1023
                      ap_int<8> v560 = v559 + v558;	// L1024
                      v550[v551] = v560;	// L1025
                    }
                  }
                }
              }
              ap_int<8> v561 = v550[v551];	// L1030
              v539[v542][v551][v543][v544] = v561;	// L1031
            }
          }
        }
      }
    }
  }
  for (int v562 = 0; v562 < 1; v562 += 1) {	// L1038
    for (int v563 = 0; v563 < 14; v563 += 1) {	// L1039
      for (int v564 = 0; v564 < 14; v564 += 1) {	// L1040
        for (int v565 = 0; v565 < 512; v565 += 1) {	// L1041
          ap_int<8> v566 = v539[0][v565][v563][v564];	// L1042
          bool v567 = v566 > (ap_int<8>)-18;	// L1043
          ap_int<8> v568 = v567 ? v566 : (ap_int<8>)-18;	// L1044
          v538[v562][v565][v563][v564] = v568;	// L1045
        }
      }
    }
  }
  return ;	// L1050
}

void main_graph_node18(
  ap_int<8> v569[512][3][3],
  ap_int<8> v570[1][512][14][14],
  ap_int<8> v571[1][512][14][14]
) {	// L1052
  #pragma HLS dataflow

  ap_int<8> v572[1][512][16][16];	// L1055
  #pragma HLS stream variable=v572 depth=10 type=fifo

  #pragma HLS bind_storage variable=v572 type=ram_t2p impl=bram

  for (int v573 = 0; v573 < 1; v573 += 1) {	// L1056
    for (int v574 = 0; v574 < 16; v574 += 1) {	// L1057
      for (int v575 = 0; v575 < 16; v575 += 1) {	// L1058
        for (int v576 = 0; v576 < 512; v576 += 1) {	// L1059
          ap_int<8> v577;	// L1060
          v577 = (ap_int<8>)-18;	// L1061
          if (((-v574) + 13) >= 0 && ((-v575) + 13) >= 0) {	// L1062
            ap_int<8> v578 = v570[v573][v576][v574][v575];	// L1063
            v577 = v578;	// L1064
          }
          ap_int<8> v579 = v577;	// L1066
          v572[v573][v576][v574][v575] = v579;	// L1067
        }
      }
    }
  }
  ap_int<8> v580[1][512][14][14];	// L1072
  #pragma HLS stream variable=v580 depth=10 type=fifo

  #pragma HLS bind_storage variable=v580 type=ram_t2p impl=bram

  ap_int<8> v581[1][512][3][16];	// L1073
  #pragma HLS array_partition variable=v581 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v581 type=ram_2p impl=bram

  ap_int<8> v582[1][512][3][3];	// L1074
  #pragma HLS array_partition variable=v582 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v582 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v582 type=ram_2p impl=lutram

  for (int v583 = 0; v583 < 1; v583 += 1) {	// L1075
    for (int v584 = 0; v584 < 16; v584 += 1) {	// L1076
      for (int v585 = 0; v585 < 16; v585 += 1) {	// L1077
        for (int v586 = 0; v586 < 512; v586 += 1) {	// L1078
          ap_int<8> v587 = v581[v583][v586][1][v585];	// L1079
          v581[v583][v586][0][v585] = v587;	// L1080
          ap_int<8> v588 = v581[v583][v586][2][v585];	// L1081
          v581[v583][v586][1][v585] = v588;	// L1082
          ap_int<8> v589 = v572[v583][v586][v584][v585];	// L1083
          v581[v583][v586][2][v585] = v589;	// L1084
        }
        if ((v584 - 2) >= 0) {	// L1086
          for (int v590 = 0; v590 < 512; v590 += 1) {	// L1087
            for (int v591 = 0; v591 < 3; v591 += 1) {	// L1088
              ap_int<8> v592 = v582[v583][v590][v591][1];	// L1089
              v582[v583][v590][v591][0] = v592;	// L1090
              ap_int<8> v593 = v582[v583][v590][v591][2];	// L1091
              v582[v583][v590][v591][1] = v593;	// L1092
              ap_int<8> v594 = v581[v583][v590][v591][v585];	// L1093
              v582[v583][v590][v591][2] = v594;	// L1094
            }
          }
          if ((v585 - 2) >= 0) {	// L1097
            ap_int<8> v595[512];	// L1098
            #pragma HLS bind_storage variable=v595 type=ram_2p impl=bram

            for (int v596 = 0; v596 < 512; v596 += 1) {	// L1099
              #pragma HLS pipeline II=1
              for (int v597 = 0; v597 < 1; v597 += 1) {	// L1100
                v595[(v596 + v597)] = (ap_int<8>)0;	// L1101
                for (int v598 = 0; v598 < 3; v598 += 1) {	// L1102
                  for (int v599 = 0; v599 < 3; v599 += 1) {	// L1103
                    ap_int<8> v600 = v582[v583][(v596 + v597)][v598][v599];	// L1104
                    ap_int<8> v601 = v569[(v596 + v597)][v598][v599];	// L1105
                    ap_int<8> v602 = v600 * v601;	// L1106
                    ap_int<8> v603 = v595[(v596 + v597)];	// L1107
                    ap_int<8> v604 = v603 + v602;	// L1108
                    v595[(v596 + v597)] = v604;	// L1109
                  }
                }
                ap_int<8> v605 = v595[(v596 + v597)];	// L1112
                v580[v583][(v596 + v597)][(v584 - 2)][(v585 - 2)] = v605;	// L1113
              }
            }
          }
        }
      }
    }
  }
  for (int v606 = 0; v606 < 1; v606 += 1) {	// L1121
    for (int v607 = 0; v607 < 14; v607 += 1) {	// L1122
      for (int v608 = 0; v608 < 14; v608 += 1) {	// L1123
        for (int v609 = 0; v609 < 512; v609 += 1) {	// L1124
          ap_int<8> v610 = v580[0][v609][v607][v608];	// L1125
          bool v611 = v610 > (ap_int<8>)-18;	// L1126
          ap_int<8> v612 = v611 ? v610 : (ap_int<8>)-18;	// L1127
          v571[v606][v609][v607][v608] = v612;	// L1128
        }
      }
    }
  }
  return ;	// L1133
}

void main_graph_node19(
  ap_int<8> v613[1][256][14][14],
  ap_int<8> v614[512][256][1][1],
  ap_int<8> v615[1][512][14][14]
) {	// L1135
  #pragma HLS dataflow

  ap_int<8> v616[1][512][14][14];	// L1138
  #pragma HLS stream variable=v616 depth=10 type=fifo

  #pragma HLS bind_storage variable=v616 type=ram_t2p impl=bram

  ap_int<8> v617[1][256][1][14];	// L1139
  #pragma HLS bind_storage variable=v617 type=ram_2p impl=bram

  ap_int<8> v618[1][256][1][1];	// L1140
  #pragma HLS array_partition variable=v618 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v618 type=ram_2p impl=lutram

  for (int v619 = 0; v619 < 1; v619 += 1) {	// L1141
    for (int v620 = 0; v620 < 14; v620 += 1) {	// L1142
      for (int v621 = 0; v621 < 14; v621 += 1) {	// L1143
        for (int v622 = 0; v622 < 256; v622 += 1) {	// L1144
          #pragma HLS pipeline II=1
          ap_int<8> v623 = v613[v619][v622][v620][v621];	// L1145
          v617[v619][v622][0][v621] = v623;	// L1146
        }
        if (v620 >= 0) {	// L1148
          for (int v624 = 0; v624 < 256; v624 += 1) {	// L1149
            for (int v625 = 0; v625 < 1; v625 += 1) {	// L1150
              #pragma HLS pipeline II=1
              ap_int<8> v626 = v617[v619][v624][v625][v621];	// L1151
              v618[v619][v624][v625][0] = v626;	// L1152
            }
          }
          if (v621 >= 0) {	// L1155
            ap_int<8> v627[512];	// L1156
            #pragma HLS bind_storage variable=v627 type=ram_2p impl=bram

            for (int v628 = 0; v628 < 512; v628 += 1) {	// L1157
              v627[v628] = (ap_int<8>)0;	// L1158
              for (int v629 = 0; v629 < 16; v629 += 1) {	// L1159
                #pragma HLS pipeline II=1
                for (int v630 = 0; v630 < 16; v630 += 1) {	// L1160
                  for (int v631 = 0; v631 < 1; v631 += 1) {	// L1161
                    for (int v632 = 0; v632 < 1; v632 += 1) {	// L1162
                      ap_int<8> v633 = v618[v619][(v630 + (v629 * 16))][v631][v632];	// L1163
                      ap_int<8> v634 = v614[v628][(v630 + (v629 * 16))][v631][v632];	// L1164
                      ap_int<8> v635 = v633 * v634;	// L1165
                      ap_int<8> v636 = v627[v628];	// L1166
                      ap_int<8> v637 = v636 + v635;	// L1167
                      v627[v628] = v637;	// L1168
                    }
                  }
                }
              }
              ap_int<8> v638 = v627[v628];	// L1173
              v616[v619][v628][v620][v621] = v638;	// L1174
            }
          }
        }
      }
    }
  }
  for (int v639 = 0; v639 < 1; v639 += 1) {	// L1181
    for (int v640 = 0; v640 < 14; v640 += 1) {	// L1182
      for (int v641 = 0; v641 < 14; v641 += 1) {	// L1183
        for (int v642 = 0; v642 < 512; v642 += 1) {	// L1184
          ap_int<8> v643 = v616[0][v642][v640][v641];	// L1185
          bool v644 = v643 > (ap_int<8>)-18;	// L1186
          ap_int<8> v645 = v644 ? v643 : (ap_int<8>)-18;	// L1187
          v615[v639][v642][v640][v641] = v645;	// L1188
        }
      }
    }
  }
  return ;	// L1193
}

void main_graph_node20(
  ap_int<8> v646[1][256][28][28],
  ap_int<8> v647[256][3][3],
  ap_int<8> v648[1][256][14][14]
) {	// L1195
  #pragma HLS dataflow

  ap_int<8> v649[1][256][30][30];	// L1198
  #pragma HLS stream variable=v649 depth=10 type=fifo

  #pragma HLS bind_storage variable=v649 type=ram_t2p impl=bram

  for (int v650 = 0; v650 < 1; v650 += 1) {	// L1199
    for (int v651 = 0; v651 < 30; v651 += 1) {	// L1200
      for (int v652 = 0; v652 < 30; v652 += 1) {	// L1201
        for (int v653 = 0; v653 < 256; v653 += 1) {	// L1202
          ap_int<8> v654;	// L1203
          v654 = (ap_int<8>)-18;	// L1204
          if (((-v651) + 27) >= 0 && ((-v652) + 27) >= 0) {	// L1205
            ap_int<8> v655 = v646[v650][v653][v651][v652];	// L1206
            v654 = v655;	// L1207
          }
          ap_int<8> v656 = v654;	// L1209
          v649[v650][v653][v651][v652] = v656;	// L1210
        }
      }
    }
  }
  ap_int<8> v657[1][256][14][14];	// L1215
  #pragma HLS stream variable=v657 depth=10 type=fifo

  #pragma HLS bind_storage variable=v657 type=ram_t2p impl=bram

  ap_int<8> v658[1][256][3][30];	// L1216
  #pragma HLS array_partition variable=v658 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v658 type=ram_2p impl=bram

  ap_int<8> v659[1][256][3][3];	// L1217
  #pragma HLS array_partition variable=v659 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v659 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v659 type=ram_2p impl=lutram

  for (int v660 = 0; v660 < 1; v660 += 1) {	// L1218
    for (int v661 = 0; v661 < 30; v661 += 1) {	// L1219
      for (int v662 = 0; v662 < 30; v662 += 1) {	// L1220
        for (int v663 = 0; v663 < 256; v663 += 1) {	// L1221
          ap_int<8> v664 = v658[v660][v663][1][v662];	// L1222
          v658[v660][v663][0][v662] = v664;	// L1223
          ap_int<8> v665 = v658[v660][v663][2][v662];	// L1224
          v658[v660][v663][1][v662] = v665;	// L1225
          ap_int<8> v666 = v649[v660][v663][v661][v662];	// L1226
          v658[v660][v663][2][v662] = v666;	// L1227
        }
        if ((v661 - 16) >= 0) {	// L1229
          for (int v667 = 0; v667 < 256; v667 += 1) {	// L1230
            for (int v668 = 0; v668 < 3; v668 += 1) {	// L1231
              ap_int<8> v669 = v659[v660][v667][v668][1];	// L1232
              v659[v660][v667][v668][0] = v669;	// L1233
              ap_int<8> v670 = v659[v660][v667][v668][2];	// L1234
              v659[v660][v667][v668][1] = v670;	// L1235
              ap_int<8> v671 = v658[v660][v667][v668][v662];	// L1236
              v659[v660][v667][v668][2] = v671;	// L1237
            }
          }
          if ((v662 - 16) >= 0) {	// L1240
            ap_int<8> v672[256];	// L1241
            #pragma HLS bind_storage variable=v672 type=ram_2p impl=bram

            for (int v673 = 0; v673 < 256; v673 += 1) {	// L1242
              #pragma HLS pipeline II=1
              for (int v674 = 0; v674 < 1; v674 += 1) {	// L1243
                v672[(v673 + v674)] = (ap_int<8>)0;	// L1244
                for (int v675 = 0; v675 < 3; v675 += 1) {	// L1245
                  for (int v676 = 0; v676 < 3; v676 += 1) {	// L1246
                    ap_int<8> v677 = v659[v660][(v673 + v674)][v675][v676];	// L1247
                    ap_int<8> v678 = v647[(v673 + v674)][v675][v676];	// L1248
                    ap_int<8> v679 = v677 * v678;	// L1249
                    ap_int<8> v680 = v672[(v673 + v674)];	// L1250
                    ap_int<8> v681 = v680 + v679;	// L1251
                    v672[(v673 + v674)] = v681;	// L1252
                  }
                }
                ap_int<8> v682 = v672[(v673 + v674)];	// L1255
                v657[v660][(v673 + v674)][(v661 - 16)][(v662 - 16)] = v682;	// L1256
              }
            }
          }
        }
      }
    }
  }
  for (int v683 = 0; v683 < 1; v683 += 1) {	// L1264
    for (int v684 = 0; v684 < 14; v684 += 1) {	// L1265
      for (int v685 = 0; v685 < 14; v685 += 1) {	// L1266
        for (int v686 = 0; v686 < 256; v686 += 1) {	// L1267
          ap_int<8> v687 = v657[0][v686][v684][v685];	// L1268
          bool v688 = v687 > (ap_int<8>)-18;	// L1269
          ap_int<8> v689 = v688 ? v687 : (ap_int<8>)-18;	// L1270
          v648[v683][v686][v684][v685] = v689;	// L1271
        }
      }
    }
  }
  return ;	// L1276
}

void main_graph_node21(
  ap_int<8> v690[1][256][28][28],
  ap_int<8> v691[256][256][1][1],
  ap_int<8> v692[1][256][28][28]
) {	// L1278
  #pragma HLS dataflow

  ap_int<8> v693[1][256][28][28];	// L1281
  #pragma HLS stream variable=v693 depth=10 type=fifo

  #pragma HLS bind_storage variable=v693 type=ram_t2p impl=bram

  ap_int<8> v694[1][256][1][28];	// L1282
  #pragma HLS bind_storage variable=v694 type=ram_2p impl=bram

  ap_int<8> v695[1][256][1][1];	// L1283
  #pragma HLS array_partition variable=v695 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v695 type=ram_2p impl=lutram

  for (int v696 = 0; v696 < 1; v696 += 1) {	// L1284
    for (int v697 = 0; v697 < 28; v697 += 1) {	// L1285
      for (int v698 = 0; v698 < 28; v698 += 1) {	// L1286
        for (int v699 = 0; v699 < 256; v699 += 1) {	// L1287
          #pragma HLS pipeline II=1
          ap_int<8> v700 = v690[v696][v699][v697][v698];	// L1288
          v694[v696][v699][0][v698] = v700;	// L1289
        }
        if (v697 >= 0) {	// L1291
          for (int v701 = 0; v701 < 256; v701 += 1) {	// L1292
            for (int v702 = 0; v702 < 1; v702 += 1) {	// L1293
              #pragma HLS pipeline II=1
              ap_int<8> v703 = v694[v696][v701][v702][v698];	// L1294
              v695[v696][v701][v702][0] = v703;	// L1295
            }
          }
          if (v698 >= 0) {	// L1298
            ap_int<8> v704[256];	// L1299
            #pragma HLS bind_storage variable=v704 type=ram_2p impl=bram

            for (int v705 = 0; v705 < 256; v705 += 1) {	// L1300
              v704[v705] = (ap_int<8>)0;	// L1301
              for (int v706 = 0; v706 < 8; v706 += 1) {	// L1302
                #pragma HLS pipeline II=1
                for (int v707 = 0; v707 < 32; v707 += 1) {	// L1303
                  for (int v708 = 0; v708 < 1; v708 += 1) {	// L1304
                    for (int v709 = 0; v709 < 1; v709 += 1) {	// L1305
                      ap_int<8> v710 = v695[v696][(v707 + (v706 * 32))][v708][v709];	// L1306
                      ap_int<8> v711 = v691[v705][(v707 + (v706 * 32))][v708][v709];	// L1307
                      ap_int<8> v712 = v710 * v711;	// L1308
                      ap_int<8> v713 = v704[v705];	// L1309
                      ap_int<8> v714 = v713 + v712;	// L1310
                      v704[v705] = v714;	// L1311
                    }
                  }
                }
              }
              ap_int<8> v715 = v704[v705];	// L1316
              v693[v696][v705][v697][v698] = v715;	// L1317
            }
          }
        }
      }
    }
  }
  for (int v716 = 0; v716 < 1; v716 += 1) {	// L1324
    for (int v717 = 0; v717 < 28; v717 += 1) {	// L1325
      for (int v718 = 0; v718 < 28; v718 += 1) {	// L1326
        for (int v719 = 0; v719 < 256; v719 += 1) {	// L1327
          ap_int<8> v720 = v693[0][v719][v717][v718];	// L1328
          bool v721 = v720 > (ap_int<8>)-18;	// L1329
          ap_int<8> v722 = v721 ? v720 : (ap_int<8>)-18;	// L1330
          v692[v716][v719][v717][v718] = v722;	// L1331
        }
      }
    }
  }
  return ;	// L1336
}

void main_graph_node22(
  ap_int<8> v723[1][256][28][28],
  ap_int<8> v724[256][3][3],
  ap_int<8> v725[1][256][28][28]
) {	// L1338
  #pragma HLS dataflow

  ap_int<8> v726[1][256][30][30];	// L1341
  #pragma HLS stream variable=v726 depth=10 type=fifo

  #pragma HLS bind_storage variable=v726 type=ram_t2p impl=bram

  for (int v727 = 0; v727 < 1; v727 += 1) {	// L1342
    for (int v728 = 0; v728 < 30; v728 += 1) {	// L1343
      for (int v729 = 0; v729 < 30; v729 += 1) {	// L1344
        for (int v730 = 0; v730 < 256; v730 += 1) {	// L1345
          ap_int<8> v731;	// L1346
          v731 = (ap_int<8>)-18;	// L1347
          if (((-v728) + 27) >= 0 && ((-v729) + 27) >= 0) {	// L1348
            ap_int<8> v732 = v723[v727][v730][v728][v729];	// L1349
            v731 = v732;	// L1350
          }
          ap_int<8> v733 = v731;	// L1352
          v726[v727][v730][v728][v729] = v733;	// L1353
        }
      }
    }
  }
  ap_int<8> v734[1][256][28][28];	// L1358
  #pragma HLS stream variable=v734 depth=10 type=fifo

  #pragma HLS bind_storage variable=v734 type=ram_t2p impl=bram

  ap_int<8> v735[1][256][3][30];	// L1359
  #pragma HLS array_partition variable=v735 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v735 type=ram_2p impl=bram

  ap_int<8> v736[1][256][3][3];	// L1360
  #pragma HLS array_partition variable=v736 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v736 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v736 type=ram_2p impl=lutram

  for (int v737 = 0; v737 < 1; v737 += 1) {	// L1361
    for (int v738 = 0; v738 < 30; v738 += 1) {	// L1362
      for (int v739 = 0; v739 < 30; v739 += 1) {	// L1363
        for (int v740 = 0; v740 < 256; v740 += 1) {	// L1364
          ap_int<8> v741 = v735[v737][v740][1][v739];	// L1365
          v735[v737][v740][0][v739] = v741;	// L1366
          ap_int<8> v742 = v735[v737][v740][2][v739];	// L1367
          v735[v737][v740][1][v739] = v742;	// L1368
          ap_int<8> v743 = v726[v737][v740][v738][v739];	// L1369
          v735[v737][v740][2][v739] = v743;	// L1370
        }
        if ((v738 - 2) >= 0) {	// L1372
          for (int v744 = 0; v744 < 256; v744 += 1) {	// L1373
            for (int v745 = 0; v745 < 3; v745 += 1) {	// L1374
              ap_int<8> v746 = v736[v737][v744][v745][1];	// L1375
              v736[v737][v744][v745][0] = v746;	// L1376
              ap_int<8> v747 = v736[v737][v744][v745][2];	// L1377
              v736[v737][v744][v745][1] = v747;	// L1378
              ap_int<8> v748 = v735[v737][v744][v745][v739];	// L1379
              v736[v737][v744][v745][2] = v748;	// L1380
            }
          }
          if ((v739 - 2) >= 0) {	// L1383
            ap_int<8> v749[256];	// L1384
            #pragma HLS bind_storage variable=v749 type=ram_2p impl=bram

            for (int v750 = 0; v750 < 256; v750 += 1) {	// L1385
              #pragma HLS pipeline II=1
              for (int v751 = 0; v751 < 1; v751 += 1) {	// L1386
                v749[(v750 + v751)] = (ap_int<8>)0;	// L1387
                for (int v752 = 0; v752 < 3; v752 += 1) {	// L1388
                  for (int v753 = 0; v753 < 3; v753 += 1) {	// L1389
                    ap_int<8> v754 = v736[v737][(v750 + v751)][v752][v753];	// L1390
                    ap_int<8> v755 = v724[(v750 + v751)][v752][v753];	// L1391
                    ap_int<8> v756 = v754 * v755;	// L1392
                    ap_int<8> v757 = v749[(v750 + v751)];	// L1393
                    ap_int<8> v758 = v757 + v756;	// L1394
                    v749[(v750 + v751)] = v758;	// L1395
                  }
                }
                ap_int<8> v759 = v749[(v750 + v751)];	// L1398
                v734[v737][(v750 + v751)][(v738 - 2)][(v739 - 2)] = v759;	// L1399
              }
            }
          }
        }
      }
    }
  }
  for (int v760 = 0; v760 < 1; v760 += 1) {	// L1407
    for (int v761 = 0; v761 < 28; v761 += 1) {	// L1408
      for (int v762 = 0; v762 < 28; v762 += 1) {	// L1409
        for (int v763 = 0; v763 < 256; v763 += 1) {	// L1410
          ap_int<8> v764 = v734[0][v763][v761][v762];	// L1411
          bool v765 = v764 > (ap_int<8>)-18;	// L1412
          ap_int<8> v766 = v765 ? v764 : (ap_int<8>)-18;	// L1413
          v725[v760][v763][v761][v762] = v766;	// L1414
        }
      }
    }
  }
  return ;	// L1419
}

void main_graph_node23(
  ap_int<8> v767[256][128][1][1],
  ap_int<8> v768[1][128][28][28],
  ap_int<8> v769[1][256][28][28]
) {	// L1421
  #pragma HLS dataflow

  ap_int<8> v770[1][256][28][28];	// L1424
  #pragma HLS stream variable=v770 depth=10 type=fifo

  #pragma HLS bind_storage variable=v770 type=ram_t2p impl=bram

  ap_int<8> v771[1][128][1][28];	// L1425
  #pragma HLS array_partition variable=v771 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v771 type=ram_2p impl=lutram

  ap_int<8> v772[1][128][1][1];	// L1426
  #pragma HLS array_partition variable=v772 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v772 type=ram_2p impl=lutram

  for (int v773 = 0; v773 < 1; v773 += 1) {	// L1427
    for (int v774 = 0; v774 < 28; v774 += 1) {	// L1428
      for (int v775 = 0; v775 < 28; v775 += 1) {	// L1429
        for (int v776 = 0; v776 < 16; v776 += 1) {	// L1430
          #pragma HLS pipeline II=1
          for (int v777 = 0; v777 < 8; v777 += 1) {	// L1431
            #pragma HLS pipeline II=1
            ap_int<8> v778 = v768[v773][(v777 + (v776 * 8))][v774][v775];	// L1432
            v771[v773][(v777 + (v776 * 8))][0][v775] = v778;	// L1433
          }
        }
        if (v774 >= 0) {	// L1436
          for (int v779 = 0; v779 < 16; v779 += 1) {	// L1437
            #pragma HLS pipeline II=1
            for (int v780 = 0; v780 < 8; v780 += 1) {	// L1438
              for (int v781 = 0; v781 < 1; v781 += 1) {	// L1439
                #pragma HLS pipeline II=1
                ap_int<8> v782 = v771[v773][(v780 + (v779 * 8))][v781][v775];	// L1440
                v772[v773][(v780 + (v779 * 8))][v781][0] = v782;	// L1441
              }
            }
          }
          if (v775 >= 0) {	// L1445
            ap_int<8> v783[256];	// L1446
            #pragma HLS bind_storage variable=v783 type=ram_2p impl=bram

            for (int v784 = 0; v784 < 256; v784 += 1) {	// L1447
              v783[v784] = (ap_int<8>)0;	// L1448
              for (int v785 = 0; v785 < 8; v785 += 1) {	// L1449
                #pragma HLS pipeline II=1
                for (int v786 = 0; v786 < 16; v786 += 1) {	// L1450
                  for (int v787 = 0; v787 < 1; v787 += 1) {	// L1451
                    for (int v788 = 0; v788 < 1; v788 += 1) {	// L1452
                      ap_int<8> v789 = v772[v773][(v786 + (v785 * 16))][v787][v788];	// L1453
                      ap_int<8> v790 = v767[v784][(v786 + (v785 * 16))][v787][v788];	// L1454
                      ap_int<8> v791 = v789 * v790;	// L1455
                      ap_int<8> v792 = v783[v784];	// L1456
                      ap_int<8> v793 = v792 + v791;	// L1457
                      v783[v784] = v793;	// L1458
                    }
                  }
                }
              }
              ap_int<8> v794 = v783[v784];	// L1463
              v770[v773][v784][v774][v775] = v794;	// L1464
            }
          }
        }
      }
    }
  }
  for (int v795 = 0; v795 < 1; v795 += 1) {	// L1471
    for (int v796 = 0; v796 < 28; v796 += 1) {	// L1472
      for (int v797 = 0; v797 < 28; v797 += 1) {	// L1473
        for (int v798 = 0; v798 < 256; v798 += 1) {	// L1474
          ap_int<8> v799 = v770[0][v798][v796][v797];	// L1475
          bool v800 = v799 > (ap_int<8>)-18;	// L1476
          ap_int<8> v801 = v800 ? v799 : (ap_int<8>)-18;	// L1477
          v769[v795][v798][v796][v797] = v801;	// L1478
        }
      }
    }
  }
  return ;	// L1483
}

void main_graph_node24(
  ap_int<8> v802[1][128][56][56],
  ap_int<8> v803[128][3][3],
  ap_int<8> v804[1][128][28][28]
) {	// L1485
  #pragma HLS dataflow

  ap_int<8> v805[1][128][58][58];	// L1488
  #pragma HLS stream variable=v805 depth=10 type=fifo

  #pragma HLS bind_storage variable=v805 type=ram_t2p impl=bram

  for (int v806 = 0; v806 < 1; v806 += 1) {	// L1489
    for (int v807 = 0; v807 < 58; v807 += 1) {	// L1490
      for (int v808 = 0; v808 < 58; v808 += 1) {	// L1491
        for (int v809 = 0; v809 < 128; v809 += 1) {	// L1492
          ap_int<8> v810;	// L1493
          v810 = (ap_int<8>)-18;	// L1494
          if (((-v807) + 55) >= 0 && ((-v808) + 55) >= 0) {	// L1495
            ap_int<8> v811 = v802[v806][v809][v807][v808];	// L1496
            v810 = v811;	// L1497
          }
          ap_int<8> v812 = v810;	// L1499
          v805[v806][v809][v807][v808] = v812;	// L1500
        }
      }
    }
  }
  ap_int<8> v813[1][128][28][28];	// L1505
  #pragma HLS stream variable=v813 depth=10 type=fifo

  #pragma HLS array_partition variable=v813 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v813 type=ram_t2p impl=bram

  ap_int<8> v814[1][128][3][58];	// L1506
  #pragma HLS array_partition variable=v814 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v814 type=ram_2p impl=bram

  ap_int<8> v815[1][128][3][3];	// L1507
  #pragma HLS array_partition variable=v815 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v815 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v815 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v815 type=ram_2p impl=lutram

  for (int v816 = 0; v816 < 1; v816 += 1) {	// L1508
    for (int v817 = 0; v817 < 58; v817 += 1) {	// L1509
      for (int v818 = 0; v818 < 58; v818 += 1) {	// L1510
        for (int v819 = 0; v819 < 128; v819 += 1) {	// L1511
          ap_int<8> v820 = v814[v816][v819][1][v818];	// L1512
          v814[v816][v819][0][v818] = v820;	// L1513
          ap_int<8> v821 = v814[v816][v819][2][v818];	// L1514
          v814[v816][v819][1][v818] = v821;	// L1515
          ap_int<8> v822 = v805[v816][v819][v817][v818];	// L1516
          v814[v816][v819][2][v818] = v822;	// L1517
        }
        if ((v817 - 30) >= 0) {	// L1519
          for (int v823 = 0; v823 < 128; v823 += 1) {	// L1520
            for (int v824 = 0; v824 < 3; v824 += 1) {	// L1521
              ap_int<8> v825 = v815[v816][v823][v824][1];	// L1522
              v815[v816][v823][v824][0] = v825;	// L1523
              ap_int<8> v826 = v815[v816][v823][v824][2];	// L1524
              v815[v816][v823][v824][1] = v826;	// L1525
              ap_int<8> v827 = v814[v816][v823][v824][v818];	// L1526
              v815[v816][v823][v824][2] = v827;	// L1527
            }
          }
          if ((v818 - 30) >= 0) {	// L1530
            ap_int<8> v828[128];	// L1531
            #pragma HLS array_partition variable=v828 cyclic factor=8 dim=1
            #pragma HLS bind_storage variable=v828 type=ram_2p impl=lutram

            for (int v829 = 0; v829 < 16; v829 += 1) {	// L1532
              #pragma HLS pipeline II=1
              for (int v830 = 0; v830 < 8; v830 += 1) {	// L1533
                v828[(v830 + (v829 * 8))] = (ap_int<8>)0;	// L1534
                for (int v831 = 0; v831 < 3; v831 += 1) {	// L1535
                  for (int v832 = 0; v832 < 3; v832 += 1) {	// L1536
                    ap_int<8> v833 = v815[v816][(v830 + (v829 * 8))][v831][v832];	// L1537
                    ap_int<8> v834 = v803[(v830 + (v829 * 8))][v831][v832];	// L1538
                    ap_int<8> v835 = v833 * v834;	// L1539
                    ap_int<8> v836 = v828[(v830 + (v829 * 8))];	// L1540
                    ap_int<8> v837 = v836 + v835;	// L1541
                    v828[(v830 + (v829 * 8))] = v837;	// L1542
                  }
                }
                ap_int<8> v838 = v828[(v830 + (v829 * 8))];	// L1545
                v813[v816][(v830 + (v829 * 8))][(v817 - 30)][(v818 - 30)] = v838;	// L1546
              }
            }
          }
        }
      }
    }
  }
  for (int v839 = 0; v839 < 1; v839 += 1) {	// L1554
    for (int v840 = 0; v840 < 28; v840 += 1) {	// L1555
      for (int v841 = 0; v841 < 28; v841 += 1) {	// L1556
        for (int v842 = 0; v842 < 16; v842 += 1) {	// L1557
          #pragma HLS pipeline II=1
          for (int v843 = 0; v843 < 8; v843 += 1) {	// L1558
            ap_int<8> v844 = v813[0][(v843 + (v842 * 8))][v840][v841];	// L1559
            bool v845 = v844 > (ap_int<8>)-18;	// L1560
            ap_int<8> v846 = v845 ? v844 : (ap_int<8>)-18;	// L1561
            v804[v839][(v843 + (v842 * 8))][v840][v841] = v846;	// L1562
          }
        }
      }
    }
  }
  return ;	// L1568
}

void main_graph_node25(
  ap_int<8> v847[1][128][56][56],
  ap_int<8> v848[128][128][1][1],
  ap_int<8> v849[1][128][56][56]
) {	// L1570
  #pragma HLS dataflow

  ap_int<8> v850[1][128][56][56];	// L1573
  #pragma HLS stream variable=v850 depth=10 type=fifo

  #pragma HLS bind_storage variable=v850 type=ram_t2p impl=bram

  ap_int<8> v851[1][128][1][56];	// L1574
  #pragma HLS array_partition variable=v851 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v851 type=ram_2p impl=lutram

  ap_int<8> v852[1][128][1][1];	// L1575
  #pragma HLS array_partition variable=v852 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v852 type=ram_2p impl=lutram

  for (int v853 = 0; v853 < 1; v853 += 1) {	// L1576
    for (int v854 = 0; v854 < 56; v854 += 1) {	// L1577
      for (int v855 = 0; v855 < 56; v855 += 1) {	// L1578
        for (int v856 = 0; v856 < 16; v856 += 1) {	// L1579
          #pragma HLS pipeline II=1
          for (int v857 = 0; v857 < 8; v857 += 1) {	// L1580
            #pragma HLS pipeline II=1
            ap_int<8> v858 = v847[v853][(v857 + (v856 * 8))][v854][v855];	// L1581
            v851[v853][(v857 + (v856 * 8))][0][v855] = v858;	// L1582
          }
        }
        if (v854 >= 0) {	// L1585
          for (int v859 = 0; v859 < 16; v859 += 1) {	// L1586
            #pragma HLS pipeline II=1
            for (int v860 = 0; v860 < 8; v860 += 1) {	// L1587
              for (int v861 = 0; v861 < 1; v861 += 1) {	// L1588
                #pragma HLS pipeline II=1
                ap_int<8> v862 = v851[v853][(v860 + (v859 * 8))][v861][v855];	// L1589
                v852[v853][(v860 + (v859 * 8))][v861][0] = v862;	// L1590
              }
            }
          }
          if (v855 >= 0) {	// L1594
            ap_int<8> v863[128];	// L1595
            #pragma HLS bind_storage variable=v863 type=ram_2p impl=bram

            for (int v864 = 0; v864 < 128; v864 += 1) {	// L1596
              v863[v864] = (ap_int<8>)0;	// L1597
              for (int v865 = 0; v865 < 4; v865 += 1) {	// L1598
                #pragma HLS pipeline II=1
                for (int v866 = 0; v866 < 32; v866 += 1) {	// L1599
                  for (int v867 = 0; v867 < 1; v867 += 1) {	// L1600
                    for (int v868 = 0; v868 < 1; v868 += 1) {	// L1601
                      ap_int<8> v869 = v852[v853][(v866 + (v865 * 32))][v867][v868];	// L1602
                      ap_int<8> v870 = v848[v864][(v866 + (v865 * 32))][v867][v868];	// L1603
                      ap_int<8> v871 = v869 * v870;	// L1604
                      ap_int<8> v872 = v863[v864];	// L1605
                      ap_int<8> v873 = v872 + v871;	// L1606
                      v863[v864] = v873;	// L1607
                    }
                  }
                }
              }
              ap_int<8> v874 = v863[v864];	// L1612
              v850[v853][v864][v854][v855] = v874;	// L1613
            }
          }
        }
      }
    }
  }
  for (int v875 = 0; v875 < 1; v875 += 1) {	// L1620
    for (int v876 = 0; v876 < 56; v876 += 1) {	// L1621
      for (int v877 = 0; v877 < 56; v877 += 1) {	// L1622
        for (int v878 = 0; v878 < 128; v878 += 1) {	// L1623
          ap_int<8> v879 = v850[0][v878][v876][v877];	// L1624
          bool v880 = v879 > (ap_int<8>)-18;	// L1625
          ap_int<8> v881 = v880 ? v879 : (ap_int<8>)-18;	// L1626
          v849[v875][v878][v876][v877] = v881;	// L1627
        }
      }
    }
  }
  return ;	// L1632
}

void main_graph_node26(
  ap_int<8> v882[128][3][3],
  ap_int<8> v883[1][128][56][56],
  ap_int<8> v884[1][128][56][56]
) {	// L1634
  #pragma HLS dataflow

  ap_int<8> v885[1][128][58][58];	// L1637
  #pragma HLS stream variable=v885 depth=10 type=fifo

  #pragma HLS bind_storage variable=v885 type=ram_t2p impl=bram

  for (int v886 = 0; v886 < 1; v886 += 1) {	// L1638
    for (int v887 = 0; v887 < 58; v887 += 1) {	// L1639
      for (int v888 = 0; v888 < 58; v888 += 1) {	// L1640
        for (int v889 = 0; v889 < 128; v889 += 1) {	// L1641
          ap_int<8> v890;	// L1642
          v890 = (ap_int<8>)-18;	// L1643
          if (((-v887) + 55) >= 0 && ((-v888) + 55) >= 0) {	// L1644
            ap_int<8> v891 = v883[v886][v889][v887][v888];	// L1645
            v890 = v891;	// L1646
          }
          ap_int<8> v892 = v890;	// L1648
          v885[v886][v889][v887][v888] = v892;	// L1649
        }
      }
    }
  }
  ap_int<8> v893[1][128][56][56];	// L1654
  #pragma HLS stream variable=v893 depth=10 type=fifo

  #pragma HLS array_partition variable=v893 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v893 type=ram_t2p impl=bram

  ap_int<8> v894[1][128][3][58];	// L1655
  #pragma HLS array_partition variable=v894 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v894 type=ram_2p impl=bram

  ap_int<8> v895[1][128][3][3];	// L1656
  #pragma HLS array_partition variable=v895 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v895 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v895 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v895 type=ram_2p impl=lutram

  for (int v896 = 0; v896 < 1; v896 += 1) {	// L1657
    for (int v897 = 0; v897 < 58; v897 += 1) {	// L1658
      for (int v898 = 0; v898 < 58; v898 += 1) {	// L1659
        for (int v899 = 0; v899 < 128; v899 += 1) {	// L1660
          ap_int<8> v900 = v894[v896][v899][1][v898];	// L1661
          v894[v896][v899][0][v898] = v900;	// L1662
          ap_int<8> v901 = v894[v896][v899][2][v898];	// L1663
          v894[v896][v899][1][v898] = v901;	// L1664
          ap_int<8> v902 = v885[v896][v899][v897][v898];	// L1665
          v894[v896][v899][2][v898] = v902;	// L1666
        }
        if ((v897 - 2) >= 0) {	// L1668
          for (int v903 = 0; v903 < 128; v903 += 1) {	// L1669
            for (int v904 = 0; v904 < 3; v904 += 1) {	// L1670
              ap_int<8> v905 = v895[v896][v903][v904][1];	// L1671
              v895[v896][v903][v904][0] = v905;	// L1672
              ap_int<8> v906 = v895[v896][v903][v904][2];	// L1673
              v895[v896][v903][v904][1] = v906;	// L1674
              ap_int<8> v907 = v894[v896][v903][v904][v898];	// L1675
              v895[v896][v903][v904][2] = v907;	// L1676
            }
          }
          if ((v898 - 2) >= 0) {	// L1679
            ap_int<8> v908[128];	// L1680
            #pragma HLS array_partition variable=v908 cyclic factor=8 dim=1
            #pragma HLS bind_storage variable=v908 type=ram_2p impl=lutram

            for (int v909 = 0; v909 < 16; v909 += 1) {	// L1681
              #pragma HLS pipeline II=1
              for (int v910 = 0; v910 < 8; v910 += 1) {	// L1682
                v908[(v910 + (v909 * 8))] = (ap_int<8>)0;	// L1683
                for (int v911 = 0; v911 < 3; v911 += 1) {	// L1684
                  for (int v912 = 0; v912 < 3; v912 += 1) {	// L1685
                    ap_int<8> v913 = v895[v896][(v910 + (v909 * 8))][v911][v912];	// L1686
                    ap_int<8> v914 = v882[(v910 + (v909 * 8))][v911][v912];	// L1687
                    ap_int<8> v915 = v913 * v914;	// L1688
                    ap_int<8> v916 = v908[(v910 + (v909 * 8))];	// L1689
                    ap_int<8> v917 = v916 + v915;	// L1690
                    v908[(v910 + (v909 * 8))] = v917;	// L1691
                  }
                }
                ap_int<8> v918 = v908[(v910 + (v909 * 8))];	// L1694
                v893[v896][(v910 + (v909 * 8))][(v897 - 2)][(v898 - 2)] = v918;	// L1695
              }
            }
          }
        }
      }
    }
  }
  for (int v919 = 0; v919 < 1; v919 += 1) {	// L1703
    for (int v920 = 0; v920 < 56; v920 += 1) {	// L1704
      for (int v921 = 0; v921 < 56; v921 += 1) {	// L1705
        for (int v922 = 0; v922 < 16; v922 += 1) {	// L1706
          #pragma HLS pipeline II=1
          for (int v923 = 0; v923 < 8; v923 += 1) {	// L1707
            ap_int<8> v924 = v893[0][(v923 + (v922 * 8))][v920][v921];	// L1708
            bool v925 = v924 > (ap_int<8>)-18;	// L1709
            ap_int<8> v926 = v925 ? v924 : (ap_int<8>)-18;	// L1710
            v884[v919][(v923 + (v922 * 8))][v920][v921] = v926;	// L1711
          }
        }
      }
    }
  }
  return ;	// L1717
}

void main_graph_node27(
  ap_int<8> v927[128][64][1][1],
  ap_int<8> v928[1][64][56][56],
  ap_int<8> v929[1][128][56][56]
) {	// L1719
  #pragma HLS dataflow

  ap_int<8> v930[1][128][56][56];	// L1722
  #pragma HLS stream variable=v930 depth=10 type=fifo

  #pragma HLS bind_storage variable=v930 type=ram_t2p impl=bram

  ap_int<8> v931[1][64][1][56];	// L1723
  #pragma HLS array_partition variable=v931 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v931 type=ram_2p impl=lutram

  ap_int<8> v932[1][64][1][1];	// L1724
  #pragma HLS array_partition variable=v932 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v932 type=ram_2p impl=lutram

  for (int v933 = 0; v933 < 1; v933 += 1) {	// L1725
    for (int v934 = 0; v934 < 56; v934 += 1) {	// L1726
      for (int v935 = 0; v935 < 56; v935 += 1) {	// L1727
        for (int v936 = 0; v936 < 4; v936 += 1) {	// L1728
          #pragma HLS pipeline II=1
          for (int v937 = 0; v937 < 16; v937 += 1) {	// L1729
            #pragma HLS pipeline II=1
            ap_int<8> v938 = v928[v933][(v937 + (v936 * 16))][v934][v935];	// L1730
            v931[v933][(v937 + (v936 * 16))][0][v935] = v938;	// L1731
          }
        }
        if (v934 >= 0) {	// L1734
          for (int v939 = 0; v939 < 4; v939 += 1) {	// L1735
            #pragma HLS pipeline II=1
            for (int v940 = 0; v940 < 16; v940 += 1) {	// L1736
              for (int v941 = 0; v941 < 1; v941 += 1) {	// L1737
                #pragma HLS pipeline II=1
                ap_int<8> v942 = v931[v933][(v940 + (v939 * 16))][v941][v935];	// L1738
                v932[v933][(v940 + (v939 * 16))][v941][0] = v942;	// L1739
              }
            }
          }
          if (v935 >= 0) {	// L1743
            ap_int<8> v943[128];	// L1744
            #pragma HLS bind_storage variable=v943 type=ram_2p impl=bram

            for (int v944 = 0; v944 < 128; v944 += 1) {	// L1745
              v943[v944] = (ap_int<8>)0;	// L1746
              for (int v945 = 0; v945 < 4; v945 += 1) {	// L1747
                #pragma HLS pipeline II=1
                for (int v946 = 0; v946 < 16; v946 += 1) {	// L1748
                  for (int v947 = 0; v947 < 1; v947 += 1) {	// L1749
                    for (int v948 = 0; v948 < 1; v948 += 1) {	// L1750
                      ap_int<8> v949 = v932[v933][(v946 + (v945 * 16))][v947][v948];	// L1751
                      ap_int<8> v950 = v927[v944][(v946 + (v945 * 16))][v947][v948];	// L1752
                      ap_int<8> v951 = v949 * v950;	// L1753
                      ap_int<8> v952 = v943[v944];	// L1754
                      ap_int<8> v953 = v952 + v951;	// L1755
                      v943[v944] = v953;	// L1756
                    }
                  }
                }
              }
              ap_int<8> v954 = v943[v944];	// L1761
              v930[v933][v944][v934][v935] = v954;	// L1762
            }
          }
        }
      }
    }
  }
  for (int v955 = 0; v955 < 1; v955 += 1) {	// L1769
    for (int v956 = 0; v956 < 56; v956 += 1) {	// L1770
      for (int v957 = 0; v957 < 56; v957 += 1) {	// L1771
        for (int v958 = 0; v958 < 128; v958 += 1) {	// L1772
          ap_int<8> v959 = v930[0][v958][v956][v957];	// L1773
          bool v960 = v959 > (ap_int<8>)-18;	// L1774
          ap_int<8> v961 = v960 ? v959 : (ap_int<8>)-18;	// L1775
          v929[v955][v958][v956][v957] = v961;	// L1776
        }
      }
    }
  }
  return ;	// L1781
}

void main_graph_node28(
  ap_int<8> v962[64][3][3],
  ap_int<8> v963[1][64][112][112],
  ap_int<8> v964[1][64][56][56]
) {	// L1783
  #pragma HLS dataflow

  ap_int<8> v965[1][64][114][114];	// L1786
  #pragma HLS stream variable=v965 depth=10 type=fifo

  #pragma HLS bind_storage variable=v965 type=ram_t2p impl=bram

  for (int v966 = 0; v966 < 1; v966 += 1) {	// L1787
    for (int v967 = 0; v967 < 114; v967 += 1) {	// L1788
      for (int v968 = 0; v968 < 114; v968 += 1) {	// L1789
        for (int v969 = 0; v969 < 64; v969 += 1) {	// L1790
          ap_int<8> v970;	// L1791
          v970 = (ap_int<8>)-18;	// L1792
          if (((-v967) + 111) >= 0 && ((-v968) + 111) >= 0) {	// L1793
            ap_int<8> v971 = v963[v966][v969][v967][v968];	// L1794
            v970 = v971;	// L1795
          }
          ap_int<8> v972 = v970;	// L1797
          v965[v966][v969][v967][v968] = v972;	// L1798
        }
      }
    }
  }
  ap_int<8> v973[1][64][56][56];	// L1803
  #pragma HLS stream variable=v973 depth=10 type=fifo

  #pragma HLS array_partition variable=v973 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v973 type=ram_t2p impl=bram

  ap_int<8> v974[1][64][3][114];	// L1804
  #pragma HLS array_partition variable=v974 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v974 type=ram_2p impl=bram

  ap_int<8> v975[1][64][3][3];	// L1805
  #pragma HLS array_partition variable=v975 cyclic factor=16 dim=2
  #pragma HLS array_partition variable=v975 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v975 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v975 type=ram_2p impl=lutram

  for (int v976 = 0; v976 < 1; v976 += 1) {	// L1806
    for (int v977 = 0; v977 < 114; v977 += 1) {	// L1807
      for (int v978 = 0; v978 < 114; v978 += 1) {	// L1808
        for (int v979 = 0; v979 < 64; v979 += 1) {	// L1809
          ap_int<8> v980 = v974[v976][v979][1][v978];	// L1810
          v974[v976][v979][0][v978] = v980;	// L1811
          ap_int<8> v981 = v974[v976][v979][2][v978];	// L1812
          v974[v976][v979][1][v978] = v981;	// L1813
          ap_int<8> v982 = v965[v976][v979][v977][v978];	// L1814
          v974[v976][v979][2][v978] = v982;	// L1815
        }
        if ((v977 - 58) >= 0) {	// L1817
          for (int v983 = 0; v983 < 64; v983 += 1) {	// L1818
            for (int v984 = 0; v984 < 3; v984 += 1) {	// L1819
              ap_int<8> v985 = v975[v976][v983][v984][1];	// L1820
              v975[v976][v983][v984][0] = v985;	// L1821
              ap_int<8> v986 = v975[v976][v983][v984][2];	// L1822
              v975[v976][v983][v984][1] = v986;	// L1823
              ap_int<8> v987 = v974[v976][v983][v984][v978];	// L1824
              v975[v976][v983][v984][2] = v987;	// L1825
            }
          }
          if ((v978 - 58) >= 0) {	// L1828
            ap_int<8> v988[64];	// L1829
            #pragma HLS array_partition variable=v988 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v988 type=ram_2p impl=lutram

            for (int v989 = 0; v989 < 4; v989 += 1) {	// L1830
              #pragma HLS pipeline II=1
              for (int v990 = 0; v990 < 16; v990 += 1) {	// L1831
                v988[(v990 + (v989 * 16))] = (ap_int<8>)0;	// L1832
                for (int v991 = 0; v991 < 3; v991 += 1) {	// L1833
                  for (int v992 = 0; v992 < 3; v992 += 1) {	// L1834
                    ap_int<8> v993 = v975[v976][(v990 + (v989 * 16))][v991][v992];	// L1835
                    ap_int<8> v994 = v962[(v990 + (v989 * 16))][v991][v992];	// L1836
                    ap_int<8> v995 = v993 * v994;	// L1837
                    ap_int<8> v996 = v988[(v990 + (v989 * 16))];	// L1838
                    ap_int<8> v997 = v996 + v995;	// L1839
                    v988[(v990 + (v989 * 16))] = v997;	// L1840
                  }
                }
                ap_int<8> v998 = v988[(v990 + (v989 * 16))];	// L1843
                v973[v976][(v990 + (v989 * 16))][(v977 - 58)][(v978 - 58)] = v998;	// L1844
              }
            }
          }
        }
      }
    }
  }
  for (int v999 = 0; v999 < 1; v999 += 1) {	// L1852
    for (int v1000 = 0; v1000 < 56; v1000 += 1) {	// L1853
      for (int v1001 = 0; v1001 < 56; v1001 += 1) {	// L1854
        for (int v1002 = 0; v1002 < 4; v1002 += 1) {	// L1855
          #pragma HLS pipeline II=1
          for (int v1003 = 0; v1003 < 16; v1003 += 1) {	// L1856
            ap_int<8> v1004 = v973[0][(v1003 + (v1002 * 16))][v1000][v1001];	// L1857
            bool v1005 = v1004 > (ap_int<8>)-18;	// L1858
            ap_int<8> v1006 = v1005 ? v1004 : (ap_int<8>)-18;	// L1859
            v964[v999][(v1003 + (v1002 * 16))][v1000][v1001] = v1006;	// L1860
          }
        }
      }
    }
  }
  return ;	// L1866
}

void main_graph_node29(
  ap_int<8> v1007[64][32][1][1],
  ap_int<8> v1008[1][32][112][112],
  ap_int<8> v1009[1][64][112][112]
) {	// L1868
  #pragma HLS dataflow

  ap_int<8> v1010[1][64][112][112];	// L1871
  #pragma HLS stream variable=v1010 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1010 type=ram_t2p impl=bram

  ap_int<8> v1011[1][32][1][112];	// L1872
  #pragma HLS array_partition variable=v1011 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1011 type=ram_2p impl=lutram

  ap_int<8> v1012[1][32][1][1];	// L1873
  #pragma HLS array_partition variable=v1012 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1012 type=ram_2p impl=lutram

  for (int v1013 = 0; v1013 < 1; v1013 += 1) {	// L1874
    for (int v1014 = 0; v1014 < 112; v1014 += 1) {	// L1875
      for (int v1015 = 0; v1015 < 112; v1015 += 1) {	// L1876
        for (int v1016 = 0; v1016 < 4; v1016 += 1) {	// L1877
          #pragma HLS pipeline II=1
          for (int v1017 = 0; v1017 < 8; v1017 += 1) {	// L1878
            #pragma HLS pipeline II=1
            ap_int<8> v1018 = v1008[v1013][(v1017 + (v1016 * 8))][v1014][v1015];	// L1879
            v1011[v1013][(v1017 + (v1016 * 8))][0][v1015] = v1018;	// L1880
          }
        }
        if (v1014 >= 0) {	// L1883
          for (int v1019 = 0; v1019 < 4; v1019 += 1) {	// L1884
            #pragma HLS pipeline II=1
            for (int v1020 = 0; v1020 < 8; v1020 += 1) {	// L1885
              for (int v1021 = 0; v1021 < 1; v1021 += 1) {	// L1886
                #pragma HLS pipeline II=1
                ap_int<8> v1022 = v1011[v1013][(v1020 + (v1019 * 8))][v1021][v1015];	// L1887
                v1012[v1013][(v1020 + (v1019 * 8))][v1021][0] = v1022;	// L1888
              }
            }
          }
          if (v1015 >= 0) {	// L1892
            ap_int<8> v1023[64];	// L1893
            #pragma HLS bind_storage variable=v1023 type=ram_2p impl=bram

            for (int v1024 = 0; v1024 < 64; v1024 += 1) {	// L1894
              v1023[v1024] = (ap_int<8>)0;	// L1895
              for (int v1025 = 0; v1025 < 1; v1025 += 1) {	// L1896
                #pragma HLS pipeline II=1
                for (int v1026 = 0; v1026 < 32; v1026 += 1) {	// L1897
                  for (int v1027 = 0; v1027 < 1; v1027 += 1) {	// L1898
                    for (int v1028 = 0; v1028 < 1; v1028 += 1) {	// L1899
                      ap_int<8> v1029 = v1012[v1013][(v1026 + (v1025 * 32))][v1027][v1028];	// L1900
                      ap_int<8> v1030 = v1007[v1024][(v1026 + (v1025 * 32))][v1027][v1028];	// L1901
                      ap_int<8> v1031 = v1029 * v1030;	// L1902
                      ap_int<8> v1032 = v1023[v1024];	// L1903
                      ap_int<8> v1033 = v1032 + v1031;	// L1904
                      v1023[v1024] = v1033;	// L1905
                    }
                  }
                }
              }
              ap_int<8> v1034 = v1023[v1024];	// L1910
              v1010[v1013][v1024][v1014][v1015] = v1034;	// L1911
            }
          }
        }
      }
    }
  }
  for (int v1035 = 0; v1035 < 1; v1035 += 1) {	// L1918
    for (int v1036 = 0; v1036 < 112; v1036 += 1) {	// L1919
      for (int v1037 = 0; v1037 < 112; v1037 += 1) {	// L1920
        for (int v1038 = 0; v1038 < 64; v1038 += 1) {	// L1921
          ap_int<8> v1039 = v1010[0][v1038][v1036][v1037];	// L1922
          bool v1040 = v1039 > (ap_int<8>)-18;	// L1923
          ap_int<8> v1041 = v1040 ? v1039 : (ap_int<8>)-18;	// L1924
          v1009[v1035][v1038][v1036][v1037] = v1041;	// L1925
        }
      }
    }
  }
  return ;	// L1930
}

void main_graph_node30(
  ap_int<8> v1042[32][3][3],
  ap_int<8> v1043[1][32][112][112],
  ap_int<8> v1044[1][32][112][112]
) {	// L1932
  #pragma HLS dataflow

  ap_int<8> v1045[1][32][114][114];	// L1935
  #pragma HLS stream variable=v1045 depth=10 type=fifo

  #pragma HLS array_partition variable=v1045 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1045 type=ram_t2p impl=bram

  for (int v1046 = 0; v1046 < 1; v1046 += 1) {	// L1936
    for (int v1047 = 0; v1047 < 114; v1047 += 1) {	// L1937
      for (int v1048 = 0; v1048 < 114; v1048 += 1) {	// L1938
        for (int v1049 = 0; v1049 < 2; v1049 += 1) {	// L1939
          #pragma HLS pipeline II=1
          for (int v1050 = 0; v1050 < 16; v1050 += 1) {	// L1940
            ap_int<8> v1051;	// L1941
            v1051 = (ap_int<8>)-18;	// L1942
            if (((-v1047) + 111) >= 0 && ((-v1048) + 111) >= 0) {	// L1943
              ap_int<8> v1052 = v1043[v1046][(v1050 + (v1049 * 16))][v1047][v1048];	// L1944
              v1051 = v1052;	// L1945
            }
            ap_int<8> v1053 = v1051;	// L1947
            v1045[v1046][(v1050 + (v1049 * 16))][v1047][v1048] = v1053;	// L1948
          }
        }
      }
    }
  }
  ap_int<8> v1054[1][32][112][112];	// L1954
  #pragma HLS stream variable=v1054 depth=10 type=fifo

  #pragma HLS array_partition variable=v1054 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1054 type=ram_t2p impl=bram

  ap_int<8> v1055[1][32][3][114];	// L1955
  #pragma HLS array_partition variable=v1055 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1055 type=ram_2p impl=lutram

  ap_int<8> v1056[1][32][3][3];	// L1956
  #pragma HLS array_partition variable=v1056 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v1056 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1056 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1056 type=ram_2p impl=lutram

  for (int v1057 = 0; v1057 < 1; v1057 += 1) {	// L1957
    for (int v1058 = 0; v1058 < 114; v1058 += 1) {	// L1958
      for (int v1059 = 0; v1059 < 114; v1059 += 1) {	// L1959
        for (int v1060 = 0; v1060 < 2; v1060 += 1) {	// L1960
          #pragma HLS pipeline II=1
          for (int v1061 = 0; v1061 < 16; v1061 += 1) {	// L1961
            ap_int<8> v1062 = v1055[v1057][(v1061 + (v1060 * 16))][1][v1059];	// L1962
            v1055[v1057][(v1061 + (v1060 * 16))][0][v1059] = v1062;	// L1963
            ap_int<8> v1063 = v1055[v1057][(v1061 + (v1060 * 16))][2][v1059];	// L1964
            v1055[v1057][(v1061 + (v1060 * 16))][1][v1059] = v1063;	// L1965
            ap_int<8> v1064 = v1045[v1057][(v1061 + (v1060 * 16))][v1058][v1059];	// L1966
            v1055[v1057][(v1061 + (v1060 * 16))][2][v1059] = v1064;	// L1967
          }
        }
        if ((v1058 - 2) >= 0) {	// L1970
          for (int v1065 = 0; v1065 < 2; v1065 += 1) {	// L1971
            #pragma HLS pipeline II=1
            for (int v1066 = 0; v1066 < 16; v1066 += 1) {	// L1972
              for (int v1067 = 0; v1067 < 3; v1067 += 1) {	// L1973
                ap_int<8> v1068 = v1056[v1057][(v1066 + (v1065 * 16))][v1067][1];	// L1974
                v1056[v1057][(v1066 + (v1065 * 16))][v1067][0] = v1068;	// L1975
                ap_int<8> v1069 = v1056[v1057][(v1066 + (v1065 * 16))][v1067][2];	// L1976
                v1056[v1057][(v1066 + (v1065 * 16))][v1067][1] = v1069;	// L1977
                ap_int<8> v1070 = v1055[v1057][(v1066 + (v1065 * 16))][v1067][v1059];	// L1978
                v1056[v1057][(v1066 + (v1065 * 16))][v1067][2] = v1070;	// L1979
              }
            }
          }
          if ((v1059 - 2) >= 0) {	// L1983
            ap_int<8> v1071[32];	// L1984
            #pragma HLS array_partition variable=v1071 cyclic factor=8 dim=1
            #pragma HLS bind_storage variable=v1071 type=ram_2p impl=lutram

            for (int v1072 = 0; v1072 < 4; v1072 += 1) {	// L1985
              #pragma HLS pipeline II=1
              for (int v1073 = 0; v1073 < 8; v1073 += 1) {	// L1986
                v1071[(v1073 + (v1072 * 8))] = (ap_int<8>)0;	// L1987
                for (int v1074 = 0; v1074 < 3; v1074 += 1) {	// L1988
                  for (int v1075 = 0; v1075 < 3; v1075 += 1) {	// L1989
                    ap_int<8> v1076 = v1056[v1057][(v1073 + (v1072 * 8))][v1074][v1075];	// L1990
                    ap_int<8> v1077 = v1042[(v1073 + (v1072 * 8))][v1074][v1075];	// L1991
                    ap_int<8> v1078 = v1076 * v1077;	// L1992
                    ap_int<8> v1079 = v1071[(v1073 + (v1072 * 8))];	// L1993
                    ap_int<8> v1080 = v1079 + v1078;	// L1994
                    v1071[(v1073 + (v1072 * 8))] = v1080;	// L1995
                  }
                }
                ap_int<8> v1081 = v1071[(v1073 + (v1072 * 8))];	// L1998
                v1054[v1057][(v1073 + (v1072 * 8))][(v1058 - 2)][(v1059 - 2)] = v1081;	// L1999
              }
            }
          }
        }
      }
    }
  }
  for (int v1082 = 0; v1082 < 1; v1082 += 1) {	// L2007
    for (int v1083 = 0; v1083 < 112; v1083 += 1) {	// L2008
      for (int v1084 = 0; v1084 < 112; v1084 += 1) {	// L2009
        for (int v1085 = 0; v1085 < 4; v1085 += 1) {	// L2010
          #pragma HLS pipeline II=1
          for (int v1086 = 0; v1086 < 8; v1086 += 1) {	// L2011
            ap_int<8> v1087 = v1054[0][(v1086 + (v1085 * 8))][v1083][v1084];	// L2012
            bool v1088 = v1087 > (ap_int<8>)-18;	// L2013
            ap_int<8> v1089 = v1088 ? v1087 : (ap_int<8>)-18;	// L2014
            v1044[v1082][(v1086 + (v1085 * 8))][v1083][v1084] = v1089;	// L2015
          }
        }
      }
    }
  }
  return ;	// L2021
}

void main_graph_node31(
  ap_int<8> v1090[1][3][224][224],
  ap_int<8> v1091[32][3][3][3],
  ap_int<8> v1092[1][32][112][112]
) {	// L2023
  #pragma HLS dataflow

  ap_int<8> v1093[1][3][226][226];	// L2026
  #pragma HLS stream variable=v1093 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1093 type=ram_t2p impl=bram

  for (int v1094 = 0; v1094 < 1; v1094 += 1) {	// L2027
    for (int v1095 = 0; v1095 < 226; v1095 += 1) {	// L2028
      for (int v1096 = 0; v1096 < 226; v1096 += 1) {	// L2029
        for (int v1097 = 0; v1097 < 3; v1097 += 1) {	// L2030
          ap_int<8> v1098;	// L2031
          v1098 = (ap_int<8>)-18;	// L2032
          if (((-v1095) + 223) >= 0 && ((-v1096) + 223) >= 0) {	// L2033
            ap_int<8> v1099 = v1090[v1094][v1097][v1095][v1096];	// L2034
            v1098 = v1099;	// L2035
          }
          ap_int<8> v1100 = v1098;	// L2037
          v1093[v1094][v1097][v1095][v1096] = v1100;	// L2038
        }
      }
    }
  }
  ap_int<8> v1101[1][32][112][112];	// L2043
  #pragma HLS stream variable=v1101 depth=10 type=fifo

  #pragma HLS array_partition variable=v1101 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1101 type=ram_t2p impl=bram

  ap_int<8> v1102[1][3][3][226];	// L2044
  #pragma HLS array_partition variable=v1102 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1102 type=ram_2p impl=lutram

  ap_int<8> v1103[1][3][3][3];	// L2045
  #pragma HLS array_partition variable=v1103 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1103 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1103 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1103 type=ram_2p impl=lutram

  for (int v1104 = 0; v1104 < 1; v1104 += 1) {	// L2046
    for (int v1105 = 0; v1105 < 226; v1105 += 1) {	// L2047
      for (int v1106 = 0; v1106 < 226; v1106 += 1) {	// L2048
        for (int v1107 = 0; v1107 < 3; v1107 += 1) {	// L2049
          ap_int<8> v1108 = v1102[v1104][v1107][1][v1106];	// L2050
          v1102[v1104][v1107][0][v1106] = v1108;	// L2051
          ap_int<8> v1109 = v1102[v1104][v1107][2][v1106];	// L2052
          v1102[v1104][v1107][1][v1106] = v1109;	// L2053
          ap_int<8> v1110 = v1093[v1104][v1107][v1105][v1106];	// L2054
          v1102[v1104][v1107][2][v1106] = v1110;	// L2055
        }
        if ((v1105 - 114) >= 0) {	// L2057
          for (int v1111 = 0; v1111 < 3; v1111 += 1) {	// L2058
            for (int v1112 = 0; v1112 < 3; v1112 += 1) {	// L2059
              ap_int<8> v1113 = v1103[v1104][v1111][v1112][1];	// L2060
              v1103[v1104][v1111][v1112][0] = v1113;	// L2061
              ap_int<8> v1114 = v1103[v1104][v1111][v1112][2];	// L2062
              v1103[v1104][v1111][v1112][1] = v1114;	// L2063
              ap_int<8> v1115 = v1102[v1104][v1111][v1112][v1106];	// L2064
              v1103[v1104][v1111][v1112][2] = v1115;	// L2065
            }
          }
          if ((v1106 - 114) >= 0) {	// L2068
            ap_int<8> v1116[32];	// L2069
            #pragma HLS array_partition variable=v1116 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v1116 type=ram_2p impl=lutram

            for (int v1117 = 0; v1117 < 2; v1117 += 1) {	// L2070
              #pragma HLS pipeline II=1
              for (int v1118 = 0; v1118 < 16; v1118 += 1) {	// L2071
                v1116[(v1118 + (v1117 * 16))] = (ap_int<8>)0;	// L2072
                for (int v1119 = 0; v1119 < 3; v1119 += 1) {	// L2073
                  for (int v1120 = 0; v1120 < 3; v1120 += 1) {	// L2074
                    for (int v1121 = 0; v1121 < 3; v1121 += 1) {	// L2075
                      ap_int<8> v1122 = v1103[v1104][v1119][v1120][v1121];	// L2076
                      ap_int<8> v1123 = v1091[(v1118 + (v1117 * 16))][v1119][v1120][v1121];	// L2077
                      ap_int<8> v1124 = v1122 * v1123;	// L2078
                      ap_int<8> v1125 = v1116[(v1118 + (v1117 * 16))];	// L2079
                      ap_int<8> v1126 = v1125 + v1124;	// L2080
                      v1116[(v1118 + (v1117 * 16))] = v1126;	// L2081
                    }
                  }
                }
                ap_int<8> v1127 = v1116[(v1118 + (v1117 * 16))];	// L2085
                v1101[v1104][(v1118 + (v1117 * 16))][(v1105 - 114)][(v1106 - 114)] = v1127;	// L2086
              }
            }
          }
        }
      }
    }
  }
  for (int v1128 = 0; v1128 < 1; v1128 += 1) {	// L2094
    for (int v1129 = 0; v1129 < 112; v1129 += 1) {	// L2095
      for (int v1130 = 0; v1130 < 112; v1130 += 1) {	// L2096
        for (int v1131 = 0; v1131 < 2; v1131 += 1) {	// L2097
          #pragma HLS pipeline II=1
          for (int v1132 = 0; v1132 < 16; v1132 += 1) {	// L2098
            ap_int<8> v1133 = v1101[0][(v1132 + (v1131 * 16))][v1129][v1130];	// L2099
            bool v1134 = v1133 > (ap_int<8>)-18;	// L2100
            ap_int<8> v1135 = v1134 ? v1133 : (ap_int<8>)-18;	// L2101
            v1092[v1128][(v1132 + (v1131 * 16))][v1129][v1130] = v1135;	// L2102
          }
        }
      }
    }
  }
  return ;	// L2108
}

/// This is top function.
void main_graph(
  ap_int<8> v1136[1][3][224][224],
  ap_int<8> v1137[1000],
  ap_int<8> v1138[1024][1024][1][1],
  ap_int<8> v1139[1024][512][1][1],
  ap_int<8> v1140[512][512][1][1],
  ap_int<8> v1141[512][512][1][1],
  ap_int<8> v1142[512][512][1][1],
  ap_int<8> v1143[512][512][1][1],
  ap_int<8> v1144[512][512][1][1],
  ap_int<8> v1145[512][256][1][1],
  ap_int<8> v1146[256][256][1][1],
  ap_int<8> v1147[256][128][1][1],
  ap_int<8> v1148[128][128][1][1],
  ap_int<8> v1149[128][64][1][1],
  ap_int<8> v1150[64][32][1][1],
  ap_int<8> v1151[32][3][3][3],
  ap_int<8> v1152[32][3][3],
  ap_int<8> v1153[64][3][3],
  ap_int<8> v1154[128][3][3],
  ap_int<8> v1155[128][3][3],
  ap_int<8> v1156[256][3][3],
  ap_int<8> v1157[256][3][3],
  ap_int<8> v1158[512][3][3],
  ap_int<8> v1159[512][3][3],
  ap_int<8> v1160[512][3][3],
  ap_int<8> v1161[512][3][3],
  ap_int<8> v1162[512][3][3],
  ap_int<8> v1163[512][3][3],
  ap_int<8> v1164[1024][3][3],
  ap_int<8> v1165[1024][1000],
  ap_int<8> v1166[1][1000]
) {	// L2110
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v1136 bundle=gmem1
  #pragma HLS bind_storage variable=v1136 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1137 bundle=gmem2
  #pragma HLS bind_storage variable=v1137 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1138 bundle=gmem3
  #pragma HLS array_partition variable=v1138 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1138 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1139 bundle=gmem4
  #pragma HLS array_partition variable=v1139 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1139 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1140 bundle=gmem5
  #pragma HLS array_partition variable=v1140 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1140 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1141 bundle=gmem6
  #pragma HLS array_partition variable=v1141 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1141 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1142 bundle=gmem7
  #pragma HLS array_partition variable=v1142 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1142 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1143 bundle=gmem8
  #pragma HLS array_partition variable=v1143 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1143 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1144 bundle=gmem9
  #pragma HLS array_partition variable=v1144 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1144 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1145 bundle=gmem10
  #pragma HLS array_partition variable=v1145 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1145 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1146 bundle=gmem11
  #pragma HLS array_partition variable=v1146 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1146 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1147 bundle=gmem12
  #pragma HLS array_partition variable=v1147 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1147 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1148 bundle=gmem13
  #pragma HLS array_partition variable=v1148 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1148 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1149 bundle=gmem14
  #pragma HLS array_partition variable=v1149 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1149 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1150 bundle=gmem15
  #pragma HLS array_partition variable=v1150 cyclic factor=32 dim=2
  #pragma HLS bind_storage variable=v1150 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1151 bundle=gmem16
  #pragma HLS array_partition variable=v1151 cyclic factor=16 dim=1
  #pragma HLS array_partition variable=v1151 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1151 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v1151 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v1151 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1152 bundle=gmem17
  #pragma HLS array_partition variable=v1152 cyclic factor=8 dim=1
  #pragma HLS array_partition variable=v1152 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1152 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1152 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1153 bundle=gmem18
  #pragma HLS array_partition variable=v1153 cyclic factor=16 dim=1
  #pragma HLS array_partition variable=v1153 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1153 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1153 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1154 bundle=gmem19
  #pragma HLS array_partition variable=v1154 cyclic factor=8 dim=1
  #pragma HLS array_partition variable=v1154 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1154 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1154 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1155 bundle=gmem20
  #pragma HLS array_partition variable=v1155 cyclic factor=8 dim=1
  #pragma HLS array_partition variable=v1155 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1155 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1155 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1156 bundle=gmem21
  #pragma HLS array_partition variable=v1156 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1156 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1156 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1157 bundle=gmem22
  #pragma HLS array_partition variable=v1157 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1157 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1157 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1158 bundle=gmem23
  #pragma HLS array_partition variable=v1158 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1158 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1158 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1159 bundle=gmem24
  #pragma HLS array_partition variable=v1159 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1159 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1159 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1160 bundle=gmem25
  #pragma HLS array_partition variable=v1160 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1160 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1160 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1161 bundle=gmem26
  #pragma HLS array_partition variable=v1161 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1161 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1161 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1162 bundle=gmem27
  #pragma HLS array_partition variable=v1162 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1162 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1162 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1163 bundle=gmem28
  #pragma HLS array_partition variable=v1163 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1163 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1163 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v1164 bundle=gmem29
  #pragma HLS array_partition variable=v1164 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v1164 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v1164 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1165 bundle=gmem30
  #pragma HLS bind_storage variable=v1165 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v1166 bundle=gmem31
  #pragma HLS bind_storage variable=v1166 type=ram_t2p impl=bram

  #pragma HLS dataflow

  ap_int<8> v1167[1][32][112][112];	// L2112
  #pragma HLS stream variable=v1167 depth=10 type=fifo

  #pragma HLS array_partition variable=v1167 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1167 type=ram_t2p impl=bram

  main_graph_node31(v1136, v1151, v1167);	// L2113
  ap_int<8> v1168[1][32][112][112];	// L2114
  #pragma HLS stream variable=v1168 depth=10 type=fifo

  #pragma HLS array_partition variable=v1168 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1168 type=ram_t2p impl=bram

  main_graph_node30(v1152, v1167, v1168);	// L2115
  ap_int<8> v1169[1][64][112][112];	// L2116
  #pragma HLS stream variable=v1169 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1169 type=ram_t2p impl=bram

  main_graph_node29(v1150, v1168, v1169);	// L2117
  ap_int<8> v1170[1][64][56][56];	// L2118
  #pragma HLS stream variable=v1170 depth=10 type=fifo

  #pragma HLS array_partition variable=v1170 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v1170 type=ram_t2p impl=bram

  main_graph_node28(v1153, v1169, v1170);	// L2119
  ap_int<8> v1171[1][128][56][56];	// L2120
  #pragma HLS stream variable=v1171 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1171 type=ram_t2p impl=bram

  main_graph_node27(v1149, v1170, v1171);	// L2121
  ap_int<8> v1172[1][128][56][56];	// L2122
  #pragma HLS stream variable=v1172 depth=10 type=fifo

  #pragma HLS array_partition variable=v1172 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1172 type=ram_t2p impl=bram

  main_graph_node26(v1154, v1171, v1172);	// L2123
  ap_int<8> v1173[1][128][56][56];	// L2124
  #pragma HLS stream variable=v1173 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1173 type=ram_t2p impl=bram

  main_graph_node25(v1172, v1148, v1173);	// L2125
  ap_int<8> v1174[1][128][28][28];	// L2126
  #pragma HLS stream variable=v1174 depth=10 type=fifo

  #pragma HLS array_partition variable=v1174 cyclic factor=8 dim=2
  #pragma HLS bind_storage variable=v1174 type=ram_t2p impl=bram

  main_graph_node24(v1173, v1155, v1174);	// L2127
  ap_int<8> v1175[1][256][28][28];	// L2128
  #pragma HLS stream variable=v1175 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1175 type=ram_t2p impl=bram

  main_graph_node23(v1147, v1174, v1175);	// L2129
  ap_int<8> v1176[1][256][28][28];	// L2130
  #pragma HLS stream variable=v1176 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1176 type=ram_t2p impl=bram

  main_graph_node22(v1175, v1156, v1176);	// L2131
  ap_int<8> v1177[1][256][28][28];	// L2132
  #pragma HLS stream variable=v1177 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1177 type=ram_t2p impl=bram

  main_graph_node21(v1176, v1146, v1177);	// L2133
  ap_int<8> v1178[1][256][14][14];	// L2134
  #pragma HLS stream variable=v1178 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1178 type=ram_t2p impl=bram

  main_graph_node20(v1177, v1157, v1178);	// L2135
  ap_int<8> v1179[1][512][14][14];	// L2136
  #pragma HLS stream variable=v1179 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1179 type=ram_t2p impl=bram

  main_graph_node19(v1178, v1145, v1179);	// L2137
  ap_int<8> v1180[1][512][14][14];	// L2138
  #pragma HLS stream variable=v1180 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1180 type=ram_t2p impl=bram

  main_graph_node18(v1158, v1179, v1180);	// L2139
  ap_int<8> v1181[1][512][14][14];	// L2140
  #pragma HLS stream variable=v1181 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1181 type=ram_t2p impl=bram

  main_graph_node17(v1180, v1144, v1181);	// L2141
  ap_int<8> v1182[1][512][14][14];	// L2142
  #pragma HLS stream variable=v1182 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1182 type=ram_t2p impl=bram

  main_graph_node16(v1159, v1181, v1182);	// L2143
  ap_int<8> v1183[1][512][14][14];	// L2144
  #pragma HLS stream variable=v1183 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1183 type=ram_t2p impl=bram

  main_graph_node15(v1143, v1182, v1183);	// L2145
  ap_int<8> v1184[1][512][14][14];	// L2146
  #pragma HLS stream variable=v1184 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1184 type=ram_t2p impl=bram

  main_graph_node14(v1183, v1160, v1184);	// L2147
  ap_int<8> v1185[1][512][14][14];	// L2148
  #pragma HLS stream variable=v1185 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1185 type=ram_t2p impl=bram

  main_graph_node13(v1184, v1142, v1185);	// L2149
  ap_int<8> v1186[1][512][14][14];	// L2150
  #pragma HLS stream variable=v1186 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1186 type=ram_t2p impl=bram

  main_graph_node12(v1161, v1185, v1186);	// L2151
  ap_int<8> v1187[1][512][14][14];	// L2152
  #pragma HLS stream variable=v1187 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1187 type=ram_t2p impl=bram

  main_graph_node11(v1141, v1186, v1187);	// L2153
  ap_int<8> v1188[1][512][14][14];	// L2154
  #pragma HLS stream variable=v1188 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1188 type=ram_t2p impl=bram

  main_graph_node10(v1187, v1162, v1188);	// L2155
  ap_int<8> v1189[1][512][14][14];	// L2156
  #pragma HLS stream variable=v1189 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1189 type=ram_t2p impl=bram

  main_graph_node9(v1140, v1188, v1189);	// L2157
  ap_int<8> v1190[1][512][7][7];	// L2158
  #pragma HLS stream variable=v1190 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1190 type=ram_t2p impl=bram

  main_graph_node8(v1189, v1163, v1190);	// L2159
  ap_int<8> v1191[1][1024][7][7];	// L2160
  #pragma HLS stream variable=v1191 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1191 type=ram_t2p impl=bram

  main_graph_node7(v1139, v1190, v1191);	// L2161
  ap_int<8> v1192[1][1024][7][7];	// L2162
  #pragma HLS stream variable=v1192 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1192 type=ram_t2p impl=bram

  main_graph_node6(v1191, v1164, v1192);	// L2163
  ap_int<8> v1193[1][1024][7][7];	// L2164
  #pragma HLS stream variable=v1193 depth=10 type=fifo

  #pragma HLS bind_storage variable=v1193 type=ram_t2p impl=bram

  main_graph_node5(v1138, v1192, v1193);	// L2165
  ap_int<8> v1194[1][1024][8][8];	// L2166
  #pragma HLS bind_storage variable=v1194 type=ram_t2p impl=bram

  main_graph_node4(v1193, v1194);	// L2167
  ap_int<8> v1195[1][1];	// L2168
  #pragma HLS bind_storage variable=v1195 type=ram_t2p impl=bram

  ap_int<8> v1196[1][1024][1][1];	// L2169
  #pragma HLS bind_storage variable=v1196 type=ram_t2p impl=bram

  main_graph_node3(v1194, v1195, v1196);	// L2170
  ap_int<8> v1197[1][1024][1][1];	// L2171
  #pragma HLS bind_storage variable=v1197 type=ram_t2p impl=bram

  main_graph_node2(v1196, v1195, v1197);	// L2172
  ap_int<8> v1198[1][1000];	// L2173
  #pragma HLS bind_storage variable=v1198 type=ram_t2p impl=bram

  main_graph_node1(v1197, v1165, v1198);	// L2174
  main_graph_node0(v1198, v1137, v1166);	// L2175
  return ;	// L2176
}

