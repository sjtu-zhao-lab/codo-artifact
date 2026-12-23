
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
) {	// L15
  #pragma HLS dataflow

  for (int v3 = 0; v3 < 1; v3 += 1) {	// L16
    for (int v4 = 0; v4 < 10; v4 += 1) {	// L17
      int8_t v5 = v0[0][v4];	// L18
      int8_t v6 = v1[v4];	// L19
      int8_t v7 = v5 + v6;	// L20
      v2[v3][v4] = v7;	// L21
    }
  }
  return ;	// L24
}

void main_graph_node1(
  int8_t v8[1][512][1][1],
  int8_t v9[512][10],
  int8_t v10[1][10]
) {	// L26
  #pragma HLS array_partition variable=v8 cyclic factor=16 dim=1
  for (int v11 = 0; v11 < 1; v11 += 1) {	// L28
    for (int v12 = 0; v12 < 10; v12 += 1) {	// L29
      v10[v11][v12] = (int8_t)46;	// L30
    }
  }
  for (int v13 = 0; v13 < 1; v13 += 1) {	// L33
    for (int v14 = 0; v14 < 10; v14 += 1) {	// L34
      for (int v15 = 0; v15 < 512; v15 += 1) {	// L35
        #pragma HLS unroll factor=16
        int8_t v16 = v8[v13][v15][0][0];	// L36
        int8_t v17 = v9[v15][v14];	// L37
        int8_t v18 = v10[v13][v14];	// L38
        int8_t v19 = v16 * v17;	// L39
        int8_t v20 = v18 + v19;	// L40
        v10[v13][v14] = v20;	// L41
      }
    }
  }
  return ;	// L45
}

void main_graph_node2(
  int8_t v21[1][512][1][1],
  int8_t v22[1][1],
  int8_t v23[1][512][1][1]
) {	// L47
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v23 cyclic factor=16 dim=1
  for (int zi0 = 0; zi0 < 1; zi0 += 1) {
    for (int zi1 = 0; zi1 < 512; zi1 += 1) {
      for (int zi2 = 0; zi2 < 1; zi2 += 1) {
        for (int zi3 = 0; zi3 < 1; zi3 += 1) {
          v23[zi0][zi1][zi2][zi3] = 0;
        }
      }
    }
  }
  for (int v24 = 0; v24 < 1; v24 += 1) {	// L48
    for (int v25 = 0; v25 < 512; v25 += 1) {	// L49
      for (int v26 = 0; v26 < 1; v26 += 1) {	// L50
        for (int v27 = 0; v27 < 1; v27 += 1) {	// L51
          int8_t v28 = v21[v24][v25][v26][v27];	// L52
          v23[v24][v25][v26][v27] = v28;	// L53
          int8_t v29 = v22[v26][v27];	// L54
          int8_t v30 = v23[v24][v25][v26][v27];	// L55
          int8_t v31 = v30 / v29;	// L56
          v23[v24][v25][v26][v27] = v31;	// L57
        }
      }
    }
  }
  return ;	// L62
}

void main_graph_node3(
  int8_t v32[1][512][2][2],
  int8_t v33[1][512][1][1],
  int8_t v34[1][1]
) {	// L64
  for (int v35 = 0; v35 < 1; v35 += 1) {	// L67
    for (int v36 = 0; v36 < 512; v36 += 1) {	// L68
      for (int v37 = 0; v37 < 1; v37 += 1) {	// L69
        for (int v38 = 0; v38 < 1; v38 += 1) {	// L70
          v33[v35][v36][v37][v38] = (int8_t)46;	// L71
        }
      }
    }
  }
  for (int v39 = 0; v39 < 1; v39 += 1) {	// L76
    for (int v40 = 0; v40 < 512; v40 += 1) {	// L77
      for (int v41 = 0; v41 < 1; v41 += 1) {	// L78
        for (int v42 = 0; v42 < 1; v42 += 1) {	// L79
          for (int v43 = 0; v43 < 1; v43 += 1) {	// L80
            for (int v44 = 0; v44 < 1; v44 += 1) {	// L81
              int8_t v45 = v33[v39][v40][v41][v42];	// L82
              int v46 = v41 + (int)1;	// L83
              int v47 = v42 + (int)1;	// L84
              int v48 = v41 + v43;	// L85
              int v49 = v42 + v44;	// L86
              int8_t v50 = v32[v39][v40][v48][v49];	// L87
              bool v51 = v48 < v46;	// L88
              int8_t v52 = v51 ? v50 : (int8_t)46;	// L89
              bool v53 = v49 < v47;	// L90
              int8_t v54 = v53 ? v52 : (int8_t)46;	// L91
              int8_t v55 = v54 + v45;	// L92
              v33[v39][v40][v41][v42] = v55;	// L93
              v34[v39][v40] = (int8_t)46;	// L94
            }
          }
        }
      }
    }
  }
  return ;	// L101
}

void main_graph_node4(
  int8_t v56[1][512][1][1],
  int8_t v57[1][512][2][2]
) {	// L103
  #pragma HLS dataflow

  for (int v58 = 0; v58 < 1; v58 += 1) {	// L105
    for (int v59 = 0; v59 < 2; v59 += 1) {	// L106
      for (int v60 = 0; v60 < 2; v60 += 1) {	// L107
        for (int v61 = 0; v61 < 512; v61 += 1) {	// L108
          int8_t v62;	// L109
          v62 = (int8_t)46;	// L110
          if ((-v59) >= 0 && (-v60) >= 0) {	// L111
            int8_t v63 = v56[v58][v61][v59][v60];	// L112
            v62 = v63;	// L113
          }
          int8_t v64 = v62;	// L115
          v57[v58][v61][v59][v60] = v64;	// L116
        }
      }
    }
  }
  return ;	// L121
}

void main_graph_node5(
  int8_t v65[512][512][3][3],
  int8_t v66[1][512][2][2],
  int8_t v67[1][512][1][1]
) {	// L123
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v65 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v65 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v65 cyclic factor=3 dim=4
  int8_t v68[1][512][4][4];	// L126
  #pragma HLS stream variable=v68 depth=10 type=fifo

  #pragma HLS bind_storage variable=v68 type=ram_t2p impl=bram

  for (int v69 = 0; v69 < 1; v69 += 1) {	// L127
    for (int v70 = 0; v70 < 4; v70 += 1) {	// L128
      for (int v71 = 0; v71 < 4; v71 += 1) {	// L129
        for (int v72 = 0; v72 < 512; v72 += 1) {	// L130
          int8_t v73;	// L131
          v73 = (int8_t)46;	// L132
          if (((-v70) + 1) >= 0 && ((-v71) + 1) >= 0) {	// L133
            int8_t v74 = v66[v69][v72][v70][v71];	// L134
            v73 = v74;	// L135
          }
          int8_t v75 = v73;	// L137
          v68[v69][v72][v70][v71] = v75;	// L138
        }
      }
    }
  }
  int8_t v76[1][512][1][1];	// L143
  #pragma HLS stream variable=v76 depth=10 type=fifo

  #pragma HLS array_partition variable=v76 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v76 type=ram_2p impl=lutram

  int8_t v77[1][512][3][4];	// L144
  #pragma HLS array_partition variable=v77 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v77 type=ram_2p impl=bram

  int8_t v78[1][512][3][3];	// L145
  #pragma HLS array_partition variable=v78 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v78 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v78 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v78 type=ram_2p impl=lutram

  for (int v79 = 0; v79 < 1; v79 += 1) {	// L146
    for (int v80 = 0; v80 < 4; v80 += 1) {	// L147
      for (int v81 = 0; v81 < 4; v81 += 1) {	// L148
        for (int v82 = 0; v82 < 512; v82 += 1) {	// L149
          int8_t v83 = v77[v79][v82][1][v81];	// L150
          v77[v79][v82][0][v81] = v83;	// L151
          int8_t v84 = v77[v79][v82][2][v81];	// L152
          v77[v79][v82][1][v81] = v84;	// L153
          int8_t v85 = v68[v79][v82][v80][v81];	// L154
          v77[v79][v82][2][v81] = v85;	// L155
        }
        if ((v80 - 3) >= 0) {	// L157
          for (int v86 = 0; v86 < 512; v86 += 1) {	// L158
            for (int v87 = 0; v87 < 3; v87 += 1) {	// L159
              int8_t v88 = v78[v79][v86][v87][1];	// L160
              v78[v79][v86][v87][0] = v88;	// L161
              int8_t v89 = v78[v79][v86][v87][2];	// L162
              v78[v79][v86][v87][1] = v89;	// L163
              int8_t v90 = v77[v79][v86][v87][v81];	// L164
              v78[v79][v86][v87][2] = v90;	// L165
            }
          }
          if ((v81 - 3) >= 0) {	// L168
            int8_t v91[512];	// L169
            #pragma HLS array_partition variable=v91 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v91 type=ram_2p impl=lutram

            for (int v92 = 0; v92 < 512; v92 += 1) {	// L170
              #pragma HLS unroll factor=16
              v91[v92] = (int8_t)0;	// L171
              for (int v93 = 0; v93 < 128; v93 += 1) {	// L172
                #pragma HLS pipeline II=1
                for (int v94 = 0; v94 < 4; v94 += 1) {	// L173
                  for (int v95 = 0; v95 < 3; v95 += 1) {	// L174
                    for (int v96 = 0; v96 < 3; v96 += 1) {	// L175
                      int8_t v97 = v78[v79][(v94 + (v93 * 4))][v95][v96];	// L176
                      int8_t v98 = v65[v92][(v94 + (v93 * 4))][v95][v96];	// L177
                      int8_t v99 = v97 * v98;	// L178
                      int8_t v100 = v91[v92];	// L179
                      int8_t v101 = v100 + v99;	// L180
                      v91[v92] = v101;	// L181
                    }
                  }
                }
              }
              int8_t v102 = v91[v92];	// L186
              v76[v79][v92][(v80 - 3)][(v81 - 3)] = v102;	// L187
            }
          }
        }
      }
    }
  }
  for (int v103 = 0; v103 < 1; v103 += 1) {	// L194
    for (int v104 = 0; v104 < 1; v104 += 1) {	// L195
      for (int v105 = 0; v105 < 1; v105 += 1) {	// L196
        for (int v106 = 0; v106 < 512; v106 += 1) {	// L197
          int8_t v107 = v76[0][v106][0][0];	// L198
          bool v108 = v107 > (int8_t)46;	// L199
          int8_t v109 = v108 ? v107 : (int8_t)46;	// L200
          v67[v103][v106][v104][v105] = v109;	// L201
        }
      }
    }
  }
  return ;	// L206
}

void main_graph_node6(
  int8_t v110[512][512][3][3],
  int8_t v111[1][512][2][2],
  int8_t v112[1][512][2][2]
) {	// L208
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v110 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v110 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v110 cyclic factor=3 dim=4
  int8_t v113[1][512][4][4];	// L211
  #pragma HLS stream variable=v113 depth=10 type=fifo

  #pragma HLS bind_storage variable=v113 type=ram_t2p impl=bram

  for (int v114 = 0; v114 < 1; v114 += 1) {	// L212
    for (int v115 = 0; v115 < 4; v115 += 1) {	// L213
      for (int v116 = 0; v116 < 4; v116 += 1) {	// L214
        for (int v117 = 0; v117 < 512; v117 += 1) {	// L215
          int8_t v118;	// L216
          v118 = (int8_t)46;	// L217
          if (((-v115) + 1) >= 0 && ((-v116) + 1) >= 0) {	// L218
            int8_t v119 = v111[v114][v117][v115][v116];	// L219
            v118 = v119;	// L220
          }
          int8_t v120 = v118;	// L222
          v113[v114][v117][v115][v116] = v120;	// L223
        }
      }
    }
  }
  int8_t v121[1][512][2][2];	// L228
  #pragma HLS stream variable=v121 depth=10 type=fifo

  #pragma HLS array_partition variable=v121 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v121 type=ram_t2p impl=bram

  int8_t v122[1][512][3][4];	// L229
  #pragma HLS array_partition variable=v122 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v122 type=ram_2p impl=bram

  int8_t v123[1][512][3][3];	// L230
  #pragma HLS array_partition variable=v123 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v123 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v123 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v123 type=ram_2p impl=lutram

  for (int v124 = 0; v124 < 1; v124 += 1) {	// L231
    for (int v125 = 0; v125 < 4; v125 += 1) {	// L232
      for (int v126 = 0; v126 < 4; v126 += 1) {	// L233
        for (int v127 = 0; v127 < 512; v127 += 1) {	// L234
          int8_t v128 = v122[v124][v127][1][v126];	// L235
          v122[v124][v127][0][v126] = v128;	// L236
          int8_t v129 = v122[v124][v127][2][v126];	// L237
          v122[v124][v127][1][v126] = v129;	// L238
          int8_t v130 = v113[v124][v127][v125][v126];	// L239
          v122[v124][v127][2][v126] = v130;	// L240
        }
        if ((v125 - 2) >= 0) {	// L242
          for (int v131 = 0; v131 < 512; v131 += 1) {	// L243
            for (int v132 = 0; v132 < 3; v132 += 1) {	// L244
              int8_t v133 = v123[v124][v131][v132][1];	// L245
              v123[v124][v131][v132][0] = v133;	// L246
              int8_t v134 = v123[v124][v131][v132][2];	// L247
              v123[v124][v131][v132][1] = v134;	// L248
              int8_t v135 = v122[v124][v131][v132][v126];	// L249
              v123[v124][v131][v132][2] = v135;	// L250
            }
          }
          if ((v126 - 2) >= 0) {	// L253
            int8_t v136[512];	// L254
            #pragma HLS array_partition variable=v136 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v136 type=ram_2p impl=lutram

            for (int v137 = 0; v137 < 512; v137 += 1) {	// L255
              #pragma HLS unroll factor=16
              v136[v137] = (int8_t)0;	// L256
              for (int v138 = 0; v138 < 128; v138 += 1) {	// L257
                #pragma HLS pipeline II=1
                for (int v139 = 0; v139 < 4; v139 += 1) {	// L258
                  for (int v140 = 0; v140 < 3; v140 += 1) {	// L259
                    for (int v141 = 0; v141 < 3; v141 += 1) {	// L260
                      int8_t v142 = v123[v124][(v139 + (v138 * 4))][v140][v141];	// L261
                      int8_t v143 = v110[v137][(v139 + (v138 * 4))][v140][v141];	// L262
                      int8_t v144 = v142 * v143;	// L263
                      int8_t v145 = v136[v137];	// L264
                      int8_t v146 = v145 + v144;	// L265
                      v136[v137] = v146;	// L266
                    }
                  }
                }
              }
              int8_t v147 = v136[v137];	// L271
              v121[v124][v137][(v125 - 2)][(v126 - 2)] = v147;	// L272
            }
          }
        }
      }
    }
  }
  for (int v148 = 0; v148 < 1; v148 += 1) {	// L279
    for (int v149 = 0; v149 < 2; v149 += 1) {	// L280
      for (int v150 = 0; v150 < 2; v150 += 1) {	// L281
        for (int v151 = 0; v151 < 512; v151 += 1) {	// L282
          int8_t v152 = v121[0][v151][v149][v150];	// L283
          bool v153 = v152 > (int8_t)46;	// L284
          int8_t v154 = v153 ? v152 : (int8_t)46;	// L285
          v112[v148][v151][v149][v150] = v154;	// L286
        }
      }
    }
  }
  return ;	// L291
}

void main_graph_node7(
  int8_t v155[1][512][2][2],
  int8_t v156[512][512][3][3],
  int8_t v157[1][512][2][2]
) {	// L293
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v156 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v156 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v156 cyclic factor=3 dim=4
  int8_t v158[1][512][4][4];	// L296
  #pragma HLS stream variable=v158 depth=10 type=fifo

  #pragma HLS bind_storage variable=v158 type=ram_t2p impl=bram

  for (int v159 = 0; v159 < 1; v159 += 1) {	// L297
    for (int v160 = 0; v160 < 4; v160 += 1) {	// L298
      for (int v161 = 0; v161 < 4; v161 += 1) {	// L299
        for (int v162 = 0; v162 < 512; v162 += 1) {	// L300
          int8_t v163;	// L301
          v163 = (int8_t)46;	// L302
          if (((-v160) + 1) >= 0 && ((-v161) + 1) >= 0) {	// L303
            int8_t v164 = v155[v159][v162][v160][v161];	// L304
            v163 = v164;	// L305
          }
          int8_t v165 = v163;	// L307
          v158[v159][v162][v160][v161] = v165;	// L308
        }
      }
    }
  }
  int8_t v166[1][512][2][2];	// L313
  #pragma HLS stream variable=v166 depth=10 type=fifo

  #pragma HLS array_partition variable=v166 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v166 type=ram_t2p impl=bram

  int8_t v167[1][512][3][4];	// L314
  #pragma HLS array_partition variable=v167 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v167 type=ram_2p impl=bram

  int8_t v168[1][512][3][3];	// L315
  #pragma HLS array_partition variable=v168 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v168 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v168 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v168 type=ram_2p impl=lutram

  for (int v169 = 0; v169 < 1; v169 += 1) {	// L316
    for (int v170 = 0; v170 < 4; v170 += 1) {	// L317
      for (int v171 = 0; v171 < 4; v171 += 1) {	// L318
        for (int v172 = 0; v172 < 512; v172 += 1) {	// L319
          int8_t v173 = v167[v169][v172][1][v171];	// L320
          v167[v169][v172][0][v171] = v173;	// L321
          int8_t v174 = v167[v169][v172][2][v171];	// L322
          v167[v169][v172][1][v171] = v174;	// L323
          int8_t v175 = v158[v169][v172][v170][v171];	// L324
          v167[v169][v172][2][v171] = v175;	// L325
        }
        if ((v170 - 2) >= 0) {	// L327
          for (int v176 = 0; v176 < 512; v176 += 1) {	// L328
            for (int v177 = 0; v177 < 3; v177 += 1) {	// L329
              int8_t v178 = v168[v169][v176][v177][1];	// L330
              v168[v169][v176][v177][0] = v178;	// L331
              int8_t v179 = v168[v169][v176][v177][2];	// L332
              v168[v169][v176][v177][1] = v179;	// L333
              int8_t v180 = v167[v169][v176][v177][v171];	// L334
              v168[v169][v176][v177][2] = v180;	// L335
            }
          }
          if ((v171 - 2) >= 0) {	// L338
            int8_t v181[512];	// L339
            #pragma HLS array_partition variable=v181 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v181 type=ram_2p impl=lutram

            for (int v182 = 0; v182 < 512; v182 += 1) {	// L340
              #pragma HLS unroll factor=16
              v181[v182] = (int8_t)0;	// L341
              for (int v183 = 0; v183 < 128; v183 += 1) {	// L342
                #pragma HLS pipeline II=1
                for (int v184 = 0; v184 < 4; v184 += 1) {	// L343
                  for (int v185 = 0; v185 < 3; v185 += 1) {	// L344
                    for (int v186 = 0; v186 < 3; v186 += 1) {	// L345
                      int8_t v187 = v168[v169][(v184 + (v183 * 4))][v185][v186];	// L346
                      int8_t v188 = v156[v182][(v184 + (v183 * 4))][v185][v186];	// L347
                      int8_t v189 = v187 * v188;	// L348
                      int8_t v190 = v181[v182];	// L349
                      int8_t v191 = v190 + v189;	// L350
                      v181[v182] = v191;	// L351
                    }
                  }
                }
              }
              int8_t v192 = v181[v182];	// L356
              v166[v169][v182][(v170 - 2)][(v171 - 2)] = v192;	// L357
            }
          }
        }
      }
    }
  }
  for (int v193 = 0; v193 < 1; v193 += 1) {	// L364
    for (int v194 = 0; v194 < 2; v194 += 1) {	// L365
      for (int v195 = 0; v195 < 2; v195 += 1) {	// L366
        for (int v196 = 0; v196 < 512; v196 += 1) {	// L367
          int8_t v197 = v166[0][v196][v194][v195];	// L368
          bool v198 = v197 > (int8_t)46;	// L369
          int8_t v199 = v198 ? v197 : (int8_t)46;	// L370
          v157[v193][v196][v194][v195] = v199;	// L371
        }
      }
    }
  }
  return ;	// L376
}

void main_graph_node8(
  int8_t v200[1][512][4][4],
  int8_t v201[512][512][3][3],
  int8_t v202[1][512][2][2]
) {	// L378
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v201 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v201 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v201 cyclic factor=3 dim=4
  int8_t v203[1][512][6][6];	// L381
  #pragma HLS stream variable=v203 depth=10 type=fifo

  #pragma HLS bind_storage variable=v203 type=ram_t2p impl=bram

  for (int v204 = 0; v204 < 1; v204 += 1) {	// L382
    for (int v205 = 0; v205 < 6; v205 += 1) {	// L383
      for (int v206 = 0; v206 < 6; v206 += 1) {	// L384
        for (int v207 = 0; v207 < 512; v207 += 1) {	// L385
          int8_t v208;	// L386
          v208 = (int8_t)46;	// L387
          if (((-v205) + 3) >= 0 && ((-v206) + 3) >= 0) {	// L388
            int8_t v209 = v200[v204][v207][v205][v206];	// L389
            v208 = v209;	// L390
          }
          int8_t v210 = v208;	// L392
          v203[v204][v207][v205][v206] = v210;	// L393
        }
      }
    }
  }
  int8_t v211[1][512][2][2];	// L398
  #pragma HLS stream variable=v211 depth=10 type=fifo

  #pragma HLS array_partition variable=v211 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v211 type=ram_t2p impl=bram

  int8_t v212[1][512][3][6];	// L399
  #pragma HLS array_partition variable=v212 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v212 type=ram_2p impl=bram

  int8_t v213[1][512][3][3];	// L400
  #pragma HLS array_partition variable=v213 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v213 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v213 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v213 type=ram_2p impl=lutram

  for (int v214 = 0; v214 < 1; v214 += 1) {	// L401
    for (int v215 = 0; v215 < 6; v215 += 1) {	// L402
      for (int v216 = 0; v216 < 6; v216 += 1) {	// L403
        for (int v217 = 0; v217 < 512; v217 += 1) {	// L404
          int8_t v218 = v212[v214][v217][1][v216];	// L405
          v212[v214][v217][0][v216] = v218;	// L406
          int8_t v219 = v212[v214][v217][2][v216];	// L407
          v212[v214][v217][1][v216] = v219;	// L408
          int8_t v220 = v203[v214][v217][v215][v216];	// L409
          v212[v214][v217][2][v216] = v220;	// L410
        }
        if ((v215 - 4) >= 0) {	// L412
          for (int v221 = 0; v221 < 512; v221 += 1) {	// L413
            for (int v222 = 0; v222 < 3; v222 += 1) {	// L414
              int8_t v223 = v213[v214][v221][v222][1];	// L415
              v213[v214][v221][v222][0] = v223;	// L416
              int8_t v224 = v213[v214][v221][v222][2];	// L417
              v213[v214][v221][v222][1] = v224;	// L418
              int8_t v225 = v212[v214][v221][v222][v216];	// L419
              v213[v214][v221][v222][2] = v225;	// L420
            }
          }
          if ((v216 - 4) >= 0) {	// L423
            int8_t v226[512];	// L424
            #pragma HLS array_partition variable=v226 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v226 type=ram_2p impl=lutram

            for (int v227 = 0; v227 < 512; v227 += 1) {	// L425
              #pragma HLS unroll factor=16
              v226[v227] = (int8_t)0;	// L426
              for (int v228 = 0; v228 < 64; v228 += 1) {	// L427
                #pragma HLS pipeline II=1
                for (int v229 = 0; v229 < 8; v229 += 1) {	// L428
                  for (int v230 = 0; v230 < 3; v230 += 1) {	// L429
                    for (int v231 = 0; v231 < 3; v231 += 1) {	// L430
                      int8_t v232 = v213[v214][(v229 + (v228 * 8))][v230][v231];	// L431
                      int8_t v233 = v201[v227][(v229 + (v228 * 8))][v230][v231];	// L432
                      int8_t v234 = v232 * v233;	// L433
                      int8_t v235 = v226[v227];	// L434
                      int8_t v236 = v235 + v234;	// L435
                      v226[v227] = v236;	// L436
                    }
                  }
                }
              }
              int8_t v237 = v226[v227];	// L441
              v211[v214][v227][(v215 - 4)][(v216 - 4)] = v237;	// L442
            }
          }
        }
      }
    }
  }
  for (int v238 = 0; v238 < 1; v238 += 1) {	// L449
    for (int v239 = 0; v239 < 2; v239 += 1) {	// L450
      for (int v240 = 0; v240 < 2; v240 += 1) {	// L451
        for (int v241 = 0; v241 < 512; v241 += 1) {	// L452
          int8_t v242 = v211[0][v241][v239][v240];	// L453
          bool v243 = v242 > (int8_t)46;	// L454
          int8_t v244 = v243 ? v242 : (int8_t)46;	// L455
          v202[v238][v241][v239][v240] = v244;	// L456
        }
      }
    }
  }
  return ;	// L461
}

void main_graph_node9(
  int8_t v245[1][512][4][4],
  int8_t v246[512][512][3][3],
  int8_t v247[1][512][4][4]
) {	// L463
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v246 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v246 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v246 cyclic factor=3 dim=4
  int8_t v248[1][512][6][6];	// L466
  #pragma HLS stream variable=v248 depth=10 type=fifo

  #pragma HLS bind_storage variable=v248 type=ram_t2p impl=bram

  for (int v249 = 0; v249 < 1; v249 += 1) {	// L467
    for (int v250 = 0; v250 < 6; v250 += 1) {	// L468
      for (int v251 = 0; v251 < 6; v251 += 1) {	// L469
        for (int v252 = 0; v252 < 512; v252 += 1) {	// L470
          int8_t v253;	// L471
          v253 = (int8_t)46;	// L472
          if (((-v250) + 3) >= 0 && ((-v251) + 3) >= 0) {	// L473
            int8_t v254 = v245[v249][v252][v250][v251];	// L474
            v253 = v254;	// L475
          }
          int8_t v255 = v253;	// L477
          v248[v249][v252][v250][v251] = v255;	// L478
        }
      }
    }
  }
  int8_t v256[1][512][4][4];	// L483
  #pragma HLS stream variable=v256 depth=10 type=fifo

  #pragma HLS array_partition variable=v256 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v256 type=ram_t2p impl=bram

  int8_t v257[1][512][3][6];	// L484
  #pragma HLS array_partition variable=v257 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v257 type=ram_2p impl=bram

  int8_t v258[1][512][3][3];	// L485
  #pragma HLS array_partition variable=v258 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v258 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v258 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v258 type=ram_2p impl=lutram

  for (int v259 = 0; v259 < 1; v259 += 1) {	// L486
    for (int v260 = 0; v260 < 6; v260 += 1) {	// L487
      for (int v261 = 0; v261 < 6; v261 += 1) {	// L488
        for (int v262 = 0; v262 < 512; v262 += 1) {	// L489
          int8_t v263 = v257[v259][v262][1][v261];	// L490
          v257[v259][v262][0][v261] = v263;	// L491
          int8_t v264 = v257[v259][v262][2][v261];	// L492
          v257[v259][v262][1][v261] = v264;	// L493
          int8_t v265 = v248[v259][v262][v260][v261];	// L494
          v257[v259][v262][2][v261] = v265;	// L495
        }
        if ((v260 - 2) >= 0) {	// L497
          for (int v266 = 0; v266 < 512; v266 += 1) {	// L498
            for (int v267 = 0; v267 < 3; v267 += 1) {	// L499
              int8_t v268 = v258[v259][v266][v267][1];	// L500
              v258[v259][v266][v267][0] = v268;	// L501
              int8_t v269 = v258[v259][v266][v267][2];	// L502
              v258[v259][v266][v267][1] = v269;	// L503
              int8_t v270 = v257[v259][v266][v267][v261];	// L504
              v258[v259][v266][v267][2] = v270;	// L505
            }
          }
          if ((v261 - 2) >= 0) {	// L508
            int8_t v271[512];	// L509
            #pragma HLS array_partition variable=v271 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v271 type=ram_2p impl=lutram

            for (int v272 = 0; v272 < 512; v272 += 1) {	// L510
              #pragma HLS unroll factor=16
              v271[v272] = (int8_t)0;	// L511
              for (int v273 = 0; v273 < 64; v273 += 1) {	// L512
                #pragma HLS pipeline II=1
                for (int v274 = 0; v274 < 8; v274 += 1) {	// L513
                  for (int v275 = 0; v275 < 3; v275 += 1) {	// L514
                    for (int v276 = 0; v276 < 3; v276 += 1) {	// L515
                      int8_t v277 = v258[v259][(v274 + (v273 * 8))][v275][v276];	// L516
                      int8_t v278 = v246[v272][(v274 + (v273 * 8))][v275][v276];	// L517
                      int8_t v279 = v277 * v278;	// L518
                      int8_t v280 = v271[v272];	// L519
                      int8_t v281 = v280 + v279;	// L520
                      v271[v272] = v281;	// L521
                    }
                  }
                }
              }
              int8_t v282 = v271[v272];	// L526
              v256[v259][v272][(v260 - 2)][(v261 - 2)] = v282;	// L527
            }
          }
        }
      }
    }
  }
  for (int v283 = 0; v283 < 1; v283 += 1) {	// L534
    for (int v284 = 0; v284 < 4; v284 += 1) {	// L535
      for (int v285 = 0; v285 < 4; v285 += 1) {	// L536
        for (int v286 = 0; v286 < 512; v286 += 1) {	// L537
          int8_t v287 = v256[0][v286][v284][v285];	// L538
          bool v288 = v287 > (int8_t)46;	// L539
          int8_t v289 = v288 ? v287 : (int8_t)46;	// L540
          v247[v283][v286][v284][v285] = v289;	// L541
        }
      }
    }
  }
  return ;	// L546
}

void main_graph_node10(
  int8_t v290[1][256][4][4],
  int8_t v291[512][256][3][3],
  int8_t v292[1][512][4][4]
) {	// L548
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v291 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v291 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v291 cyclic factor=3 dim=4
  int8_t v293[1][256][6][6];	// L551
  #pragma HLS stream variable=v293 depth=10 type=fifo

  #pragma HLS bind_storage variable=v293 type=ram_t2p impl=bram

  for (int v294 = 0; v294 < 1; v294 += 1) {	// L552
    for (int v295 = 0; v295 < 6; v295 += 1) {	// L553
      for (int v296 = 0; v296 < 6; v296 += 1) {	// L554
        for (int v297 = 0; v297 < 256; v297 += 1) {	// L555
          int8_t v298;	// L556
          v298 = (int8_t)46;	// L557
          if (((-v295) + 3) >= 0 && ((-v296) + 3) >= 0) {	// L558
            int8_t v299 = v290[v294][v297][v295][v296];	// L559
            v298 = v299;	// L560
          }
          int8_t v300 = v298;	// L562
          v293[v294][v297][v295][v296] = v300;	// L563
        }
      }
    }
  }
  int8_t v301[1][512][4][4];	// L568
  #pragma HLS stream variable=v301 depth=10 type=fifo

  #pragma HLS array_partition variable=v301 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v301 type=ram_t2p impl=bram

  int8_t v302[1][256][3][6];	// L569
  #pragma HLS array_partition variable=v302 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v302 type=ram_2p impl=bram

  int8_t v303[1][256][3][3];	// L570
  #pragma HLS array_partition variable=v303 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v303 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v303 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v303 type=ram_2p impl=lutram

  for (int v304 = 0; v304 < 1; v304 += 1) {	// L571
    for (int v305 = 0; v305 < 6; v305 += 1) {	// L572
      for (int v306 = 0; v306 < 6; v306 += 1) {	// L573
        for (int v307 = 0; v307 < 256; v307 += 1) {	// L574
          int8_t v308 = v302[v304][v307][1][v306];	// L575
          v302[v304][v307][0][v306] = v308;	// L576
          int8_t v309 = v302[v304][v307][2][v306];	// L577
          v302[v304][v307][1][v306] = v309;	// L578
          int8_t v310 = v293[v304][v307][v305][v306];	// L579
          v302[v304][v307][2][v306] = v310;	// L580
        }
        if ((v305 - 2) >= 0) {	// L582
          for (int v311 = 0; v311 < 256; v311 += 1) {	// L583
            for (int v312 = 0; v312 < 3; v312 += 1) {	// L584
              int8_t v313 = v303[v304][v311][v312][1];	// L585
              v303[v304][v311][v312][0] = v313;	// L586
              int8_t v314 = v303[v304][v311][v312][2];	// L587
              v303[v304][v311][v312][1] = v314;	// L588
              int8_t v315 = v302[v304][v311][v312][v306];	// L589
              v303[v304][v311][v312][2] = v315;	// L590
            }
          }
          if ((v306 - 2) >= 0) {	// L593
            int8_t v316[512];	// L594
            #pragma HLS array_partition variable=v316 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v316 type=ram_2p impl=lutram

            for (int v317 = 0; v317 < 512; v317 += 1) {	// L595
              #pragma HLS unroll factor=16
              v316[v317] = (int8_t)0;	// L596
              for (int v318 = 0; v318 < 64; v318 += 1) {	// L597
                #pragma HLS pipeline II=1
                for (int v319 = 0; v319 < 4; v319 += 1) {	// L598
                  for (int v320 = 0; v320 < 3; v320 += 1) {	// L599
                    for (int v321 = 0; v321 < 3; v321 += 1) {	// L600
                      int8_t v322 = v303[v304][(v319 + (v318 * 4))][v320][v321];	// L601
                      int8_t v323 = v291[v317][(v319 + (v318 * 4))][v320][v321];	// L602
                      int8_t v324 = v322 * v323;	// L603
                      int8_t v325 = v316[v317];	// L604
                      int8_t v326 = v325 + v324;	// L605
                      v316[v317] = v326;	// L606
                    }
                  }
                }
              }
              int8_t v327 = v316[v317];	// L611
              v301[v304][v317][(v305 - 2)][(v306 - 2)] = v327;	// L612
            }
          }
        }
      }
    }
  }
  for (int v328 = 0; v328 < 1; v328 += 1) {	// L619
    for (int v329 = 0; v329 < 4; v329 += 1) {	// L620
      for (int v330 = 0; v330 < 4; v330 += 1) {	// L621
        for (int v331 = 0; v331 < 512; v331 += 1) {	// L622
          int8_t v332 = v301[0][v331][v329][v330];	// L623
          bool v333 = v332 > (int8_t)46;	// L624
          int8_t v334 = v333 ? v332 : (int8_t)46;	// L625
          v292[v328][v331][v329][v330] = v334;	// L626
        }
      }
    }
  }
  return ;	// L631
}

void main_graph_node11(
  int8_t v335[256][256][3][3],
  int8_t v336[1][256][8][8],
  int8_t v337[1][256][4][4]
) {	// L633
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v335 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v335 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v335 cyclic factor=3 dim=4
  int8_t v338[1][256][10][10];	// L636
  #pragma HLS stream variable=v338 depth=10 type=fifo

  #pragma HLS bind_storage variable=v338 type=ram_t2p impl=bram

  for (int v339 = 0; v339 < 1; v339 += 1) {	// L637
    for (int v340 = 0; v340 < 10; v340 += 1) {	// L638
      for (int v341 = 0; v341 < 10; v341 += 1) {	// L639
        for (int v342 = 0; v342 < 256; v342 += 1) {	// L640
          int8_t v343;	// L641
          v343 = (int8_t)46;	// L642
          if (((-v340) + 7) >= 0 && ((-v341) + 7) >= 0) {	// L643
            int8_t v344 = v336[v339][v342][v340][v341];	// L644
            v343 = v344;	// L645
          }
          int8_t v345 = v343;	// L647
          v338[v339][v342][v340][v341] = v345;	// L648
        }
      }
    }
  }
  int8_t v346[1][256][4][4];	// L653
  #pragma HLS stream variable=v346 depth=10 type=fifo

  #pragma HLS array_partition variable=v346 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v346 type=ram_t2p impl=bram

  int8_t v347[1][256][3][10];	// L654
  #pragma HLS array_partition variable=v347 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v347 type=ram_2p impl=bram

  int8_t v348[1][256][3][3];	// L655
  #pragma HLS array_partition variable=v348 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v348 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v348 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v348 type=ram_2p impl=lutram

  for (int v349 = 0; v349 < 1; v349 += 1) {	// L656
    for (int v350 = 0; v350 < 10; v350 += 1) {	// L657
      for (int v351 = 0; v351 < 10; v351 += 1) {	// L658
        for (int v352 = 0; v352 < 256; v352 += 1) {	// L659
          int8_t v353 = v347[v349][v352][1][v351];	// L660
          v347[v349][v352][0][v351] = v353;	// L661
          int8_t v354 = v347[v349][v352][2][v351];	// L662
          v347[v349][v352][1][v351] = v354;	// L663
          int8_t v355 = v338[v349][v352][v350][v351];	// L664
          v347[v349][v352][2][v351] = v355;	// L665
        }
        if ((v350 - 6) >= 0) {	// L667
          for (int v356 = 0; v356 < 256; v356 += 1) {	// L668
            for (int v357 = 0; v357 < 3; v357 += 1) {	// L669
              int8_t v358 = v348[v349][v356][v357][1];	// L670
              v348[v349][v356][v357][0] = v358;	// L671
              int8_t v359 = v348[v349][v356][v357][2];	// L672
              v348[v349][v356][v357][1] = v359;	// L673
              int8_t v360 = v347[v349][v356][v357][v351];	// L674
              v348[v349][v356][v357][2] = v360;	// L675
            }
          }
          if ((v351 - 6) >= 0) {	// L678
            int8_t v361[256];	// L679
            #pragma HLS array_partition variable=v361 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v361 type=ram_2p impl=lutram

            for (int v362 = 0; v362 < 256; v362 += 1) {	// L680
              #pragma HLS unroll factor=16
              v361[v362] = (int8_t)0;	// L681
              for (int v363 = 0; v363 < 32; v363 += 1) {	// L682
                #pragma HLS pipeline II=1
                for (int v364 = 0; v364 < 8; v364 += 1) {	// L683
                  for (int v365 = 0; v365 < 3; v365 += 1) {	// L684
                    for (int v366 = 0; v366 < 3; v366 += 1) {	// L685
                      int8_t v367 = v348[v349][(v364 + (v363 * 8))][v365][v366];	// L686
                      int8_t v368 = v335[v362][(v364 + (v363 * 8))][v365][v366];	// L687
                      int8_t v369 = v367 * v368;	// L688
                      int8_t v370 = v361[v362];	// L689
                      int8_t v371 = v370 + v369;	// L690
                      v361[v362] = v371;	// L691
                    }
                  }
                }
              }
              int8_t v372 = v361[v362];	// L696
              v346[v349][v362][(v350 - 6)][(v351 - 6)] = v372;	// L697
            }
          }
        }
      }
    }
  }
  for (int v373 = 0; v373 < 1; v373 += 1) {	// L704
    for (int v374 = 0; v374 < 4; v374 += 1) {	// L705
      for (int v375 = 0; v375 < 4; v375 += 1) {	// L706
        for (int v376 = 0; v376 < 256; v376 += 1) {	// L707
          int8_t v377 = v346[0][v376][v374][v375];	// L708
          bool v378 = v377 > (int8_t)46;	// L709
          int8_t v379 = v378 ? v377 : (int8_t)46;	// L710
          v337[v373][v376][v374][v375] = v379;	// L711
        }
      }
    }
  }
  return ;	// L716
}

void main_graph_node12(
  int8_t v380[256][256][3][3],
  int8_t v381[1][256][8][8],
  int8_t v382[1][256][8][8]
) {	// L718
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v380 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v380 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v380 cyclic factor=3 dim=4
  int8_t v383[1][256][10][10];	// L721
  #pragma HLS stream variable=v383 depth=10 type=fifo

  #pragma HLS bind_storage variable=v383 type=ram_t2p impl=bram

  for (int v384 = 0; v384 < 1; v384 += 1) {	// L722
    for (int v385 = 0; v385 < 10; v385 += 1) {	// L723
      for (int v386 = 0; v386 < 10; v386 += 1) {	// L724
        for (int v387 = 0; v387 < 256; v387 += 1) {	// L725
          int8_t v388;	// L726
          v388 = (int8_t)46;	// L727
          if (((-v385) + 7) >= 0 && ((-v386) + 7) >= 0) {	// L728
            int8_t v389 = v381[v384][v387][v385][v386];	// L729
            v388 = v389;	// L730
          }
          int8_t v390 = v388;	// L732
          v383[v384][v387][v385][v386] = v390;	// L733
        }
      }
    }
  }
  int8_t v391[1][256][8][8];	// L738
  #pragma HLS stream variable=v391 depth=10 type=fifo

  #pragma HLS array_partition variable=v391 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v391 type=ram_t2p impl=bram

  int8_t v392[1][256][3][10];	// L739
  #pragma HLS array_partition variable=v392 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v392 type=ram_2p impl=bram

  int8_t v393[1][256][3][3];	// L740
  #pragma HLS array_partition variable=v393 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v393 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v393 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v393 type=ram_2p impl=lutram

  for (int v394 = 0; v394 < 1; v394 += 1) {	// L741
    for (int v395 = 0; v395 < 10; v395 += 1) {	// L742
      for (int v396 = 0; v396 < 10; v396 += 1) {	// L743
        for (int v397 = 0; v397 < 256; v397 += 1) {	// L744
          int8_t v398 = v392[v394][v397][1][v396];	// L745
          v392[v394][v397][0][v396] = v398;	// L746
          int8_t v399 = v392[v394][v397][2][v396];	// L747
          v392[v394][v397][1][v396] = v399;	// L748
          int8_t v400 = v383[v394][v397][v395][v396];	// L749
          v392[v394][v397][2][v396] = v400;	// L750
        }
        if ((v395 - 2) >= 0) {	// L752
          for (int v401 = 0; v401 < 256; v401 += 1) {	// L753
            for (int v402 = 0; v402 < 3; v402 += 1) {	// L754
              int8_t v403 = v393[v394][v401][v402][1];	// L755
              v393[v394][v401][v402][0] = v403;	// L756
              int8_t v404 = v393[v394][v401][v402][2];	// L757
              v393[v394][v401][v402][1] = v404;	// L758
              int8_t v405 = v392[v394][v401][v402][v396];	// L759
              v393[v394][v401][v402][2] = v405;	// L760
            }
          }
          if ((v396 - 2) >= 0) {	// L763
            int8_t v406[256];	// L764
            #pragma HLS array_partition variable=v406 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v406 type=ram_2p impl=lutram

            for (int v407 = 0; v407 < 256; v407 += 1) {	// L765
              #pragma HLS unroll factor=16
              v406[v407] = (int8_t)0;	// L766
              for (int v408 = 0; v408 < 32; v408 += 1) {	// L767
                #pragma HLS pipeline II=1
                for (int v409 = 0; v409 < 8; v409 += 1) {	// L768
                  for (int v410 = 0; v410 < 3; v410 += 1) {	// L769
                    for (int v411 = 0; v411 < 3; v411 += 1) {	// L770
                      int8_t v412 = v393[v394][(v409 + (v408 * 8))][v410][v411];	// L771
                      int8_t v413 = v380[v407][(v409 + (v408 * 8))][v410][v411];	// L772
                      int8_t v414 = v412 * v413;	// L773
                      int8_t v415 = v406[v407];	// L774
                      int8_t v416 = v415 + v414;	// L775
                      v406[v407] = v416;	// L776
                    }
                  }
                }
              }
              int8_t v417 = v406[v407];	// L781
              v391[v394][v407][(v395 - 2)][(v396 - 2)] = v417;	// L782
            }
          }
        }
      }
    }
  }
  for (int v418 = 0; v418 < 1; v418 += 1) {	// L789
    for (int v419 = 0; v419 < 8; v419 += 1) {	// L790
      for (int v420 = 0; v420 < 8; v420 += 1) {	// L791
        for (int v421 = 0; v421 < 256; v421 += 1) {	// L792
          int8_t v422 = v391[0][v421][v419][v420];	// L793
          bool v423 = v422 > (int8_t)46;	// L794
          int8_t v424 = v423 ? v422 : (int8_t)46;	// L795
          v382[v418][v421][v419][v420] = v424;	// L796
        }
      }
    }
  }
  return ;	// L801
}

void main_graph_node13(
  int8_t v425[1][128][8][8],
  int8_t v426[256][128][3][3],
  int8_t v427[1][256][8][8]
) {	// L803
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v426 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v426 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v426 cyclic factor=3 dim=4
  int8_t v428[1][128][10][10];	// L806
  #pragma HLS stream variable=v428 depth=10 type=fifo

  #pragma HLS bind_storage variable=v428 type=ram_t2p impl=bram

  for (int v429 = 0; v429 < 1; v429 += 1) {	// L807
    for (int v430 = 0; v430 < 10; v430 += 1) {	// L808
      for (int v431 = 0; v431 < 10; v431 += 1) {	// L809
        for (int v432 = 0; v432 < 128; v432 += 1) {	// L810
          int8_t v433;	// L811
          v433 = (int8_t)46;	// L812
          if (((-v430) + 7) >= 0 && ((-v431) + 7) >= 0) {	// L813
            int8_t v434 = v425[v429][v432][v430][v431];	// L814
            v433 = v434;	// L815
          }
          int8_t v435 = v433;	// L817
          v428[v429][v432][v430][v431] = v435;	// L818
        }
      }
    }
  }
  int8_t v436[1][256][8][8];	// L823
  #pragma HLS stream variable=v436 depth=10 type=fifo

  #pragma HLS array_partition variable=v436 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v436 type=ram_t2p impl=bram

  int8_t v437[1][128][3][10];	// L824
  #pragma HLS array_partition variable=v437 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v437 type=ram_2p impl=bram

  int8_t v438[1][128][3][3];	// L825
  #pragma HLS array_partition variable=v438 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v438 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v438 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v438 type=ram_2p impl=lutram

  for (int v439 = 0; v439 < 1; v439 += 1) {	// L826
    for (int v440 = 0; v440 < 10; v440 += 1) {	// L827
      for (int v441 = 0; v441 < 10; v441 += 1) {	// L828
        for (int v442 = 0; v442 < 128; v442 += 1) {	// L829
          int8_t v443 = v437[v439][v442][1][v441];	// L830
          v437[v439][v442][0][v441] = v443;	// L831
          int8_t v444 = v437[v439][v442][2][v441];	// L832
          v437[v439][v442][1][v441] = v444;	// L833
          int8_t v445 = v428[v439][v442][v440][v441];	// L834
          v437[v439][v442][2][v441] = v445;	// L835
        }
        if ((v440 - 2) >= 0) {	// L837
          for (int v446 = 0; v446 < 128; v446 += 1) {	// L838
            for (int v447 = 0; v447 < 3; v447 += 1) {	// L839
              int8_t v448 = v438[v439][v446][v447][1];	// L840
              v438[v439][v446][v447][0] = v448;	// L841
              int8_t v449 = v438[v439][v446][v447][2];	// L842
              v438[v439][v446][v447][1] = v449;	// L843
              int8_t v450 = v437[v439][v446][v447][v441];	// L844
              v438[v439][v446][v447][2] = v450;	// L845
            }
          }
          if ((v441 - 2) >= 0) {	// L848
            int8_t v451[256];	// L849
            #pragma HLS array_partition variable=v451 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v451 type=ram_2p impl=lutram

            for (int v452 = 0; v452 < 256; v452 += 1) {	// L850
              #pragma HLS unroll factor=16
              v451[v452] = (int8_t)0;	// L851
              for (int v453 = 0; v453 < 32; v453 += 1) {	// L852
                #pragma HLS pipeline II=1
                for (int v454 = 0; v454 < 4; v454 += 1) {	// L853
                  for (int v455 = 0; v455 < 3; v455 += 1) {	// L854
                    for (int v456 = 0; v456 < 3; v456 += 1) {	// L855
                      int8_t v457 = v438[v439][(v454 + (v453 * 4))][v455][v456];	// L856
                      int8_t v458 = v426[v452][(v454 + (v453 * 4))][v455][v456];	// L857
                      int8_t v459 = v457 * v458;	// L858
                      int8_t v460 = v451[v452];	// L859
                      int8_t v461 = v460 + v459;	// L860
                      v451[v452] = v461;	// L861
                    }
                  }
                }
              }
              int8_t v462 = v451[v452];	// L866
              v436[v439][v452][(v440 - 2)][(v441 - 2)] = v462;	// L867
            }
          }
        }
      }
    }
  }
  for (int v463 = 0; v463 < 1; v463 += 1) {	// L874
    for (int v464 = 0; v464 < 8; v464 += 1) {	// L875
      for (int v465 = 0; v465 < 8; v465 += 1) {	// L876
        for (int v466 = 0; v466 < 256; v466 += 1) {	// L877
          int8_t v467 = v436[0][v466][v464][v465];	// L878
          bool v468 = v467 > (int8_t)46;	// L879
          int8_t v469 = v468 ? v467 : (int8_t)46;	// L880
          v427[v463][v466][v464][v465] = v469;	// L881
        }
      }
    }
  }
  return ;	// L886
}

void main_graph_node14(
  int8_t v470[1][128][16][16],
  int8_t v471[128][128][3][3],
  int8_t v472[1][128][8][8]
) {	// L888
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v471 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v471 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v471 cyclic factor=3 dim=4
  int8_t v473[1][128][18][18];	// L891
  #pragma HLS stream variable=v473 depth=10 type=fifo

  #pragma HLS bind_storage variable=v473 type=ram_t2p impl=bram

  for (int v474 = 0; v474 < 1; v474 += 1) {	// L892
    for (int v475 = 0; v475 < 18; v475 += 1) {	// L893
      for (int v476 = 0; v476 < 18; v476 += 1) {	// L894
        for (int v477 = 0; v477 < 128; v477 += 1) {	// L895
          int8_t v478;	// L896
          v478 = (int8_t)46;	// L897
          if (((-v475) + 15) >= 0 && ((-v476) + 15) >= 0) {	// L898
            int8_t v479 = v470[v474][v477][v475][v476];	// L899
            v478 = v479;	// L900
          }
          int8_t v480 = v478;	// L902
          v473[v474][v477][v475][v476] = v480;	// L903
        }
      }
    }
  }
  int8_t v481[1][128][8][8];	// L908
  #pragma HLS stream variable=v481 depth=10 type=fifo

  #pragma HLS array_partition variable=v481 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v481 type=ram_t2p impl=bram

  int8_t v482[1][128][3][18];	// L909
  #pragma HLS array_partition variable=v482 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v482 type=ram_2p impl=bram

  int8_t v483[1][128][3][3];	// L910
  #pragma HLS array_partition variable=v483 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v483 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v483 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v483 type=ram_2p impl=lutram

  for (int v484 = 0; v484 < 1; v484 += 1) {	// L911
    for (int v485 = 0; v485 < 18; v485 += 1) {	// L912
      for (int v486 = 0; v486 < 18; v486 += 1) {	// L913
        for (int v487 = 0; v487 < 128; v487 += 1) {	// L914
          int8_t v488 = v482[v484][v487][1][v486];	// L915
          v482[v484][v487][0][v486] = v488;	// L916
          int8_t v489 = v482[v484][v487][2][v486];	// L917
          v482[v484][v487][1][v486] = v489;	// L918
          int8_t v490 = v473[v484][v487][v485][v486];	// L919
          v482[v484][v487][2][v486] = v490;	// L920
        }
        if ((v485 - 10) >= 0) {	// L922
          for (int v491 = 0; v491 < 128; v491 += 1) {	// L923
            for (int v492 = 0; v492 < 3; v492 += 1) {	// L924
              int8_t v493 = v483[v484][v491][v492][1];	// L925
              v483[v484][v491][v492][0] = v493;	// L926
              int8_t v494 = v483[v484][v491][v492][2];	// L927
              v483[v484][v491][v492][1] = v494;	// L928
              int8_t v495 = v482[v484][v491][v492][v486];	// L929
              v483[v484][v491][v492][2] = v495;	// L930
            }
          }
          if ((v486 - 10) >= 0) {	// L933
            int8_t v496[128];	// L934
            #pragma HLS array_partition variable=v496 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v496 type=ram_2p impl=lutram

            for (int v497 = 0; v497 < 128; v497 += 1) {	// L935
              #pragma HLS unroll factor=16
              v496[v497] = (int8_t)0;	// L936
              for (int v498 = 0; v498 < 16; v498 += 1) {	// L937
                #pragma HLS pipeline II=1
                for (int v499 = 0; v499 < 8; v499 += 1) {	// L938
                  for (int v500 = 0; v500 < 3; v500 += 1) {	// L939
                    for (int v501 = 0; v501 < 3; v501 += 1) {	// L940
                      int8_t v502 = v483[v484][(v499 + (v498 * 8))][v500][v501];	// L941
                      int8_t v503 = v471[v497][(v499 + (v498 * 8))][v500][v501];	// L942
                      int8_t v504 = v502 * v503;	// L943
                      int8_t v505 = v496[v497];	// L944
                      int8_t v506 = v505 + v504;	// L945
                      v496[v497] = v506;	// L946
                    }
                  }
                }
              }
              int8_t v507 = v496[v497];	// L951
              v481[v484][v497][(v485 - 10)][(v486 - 10)] = v507;	// L952
            }
          }
        }
      }
    }
  }
  for (int v508 = 0; v508 < 1; v508 += 1) {	// L959
    for (int v509 = 0; v509 < 8; v509 += 1) {	// L960
      for (int v510 = 0; v510 < 8; v510 += 1) {	// L961
        for (int v511 = 0; v511 < 128; v511 += 1) {	// L962
          int8_t v512 = v481[0][v511][v509][v510];	// L963
          bool v513 = v512 > (int8_t)46;	// L964
          int8_t v514 = v513 ? v512 : (int8_t)46;	// L965
          v472[v508][v511][v509][v510] = v514;	// L966
        }
      }
    }
  }
  return ;	// L971
}

void main_graph_node15(
  int8_t v515[128][64][3][3],
  int8_t v516[1][64][16][16],
  int8_t v517[1][128][16][16]
) {	// L973
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v515 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v515 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v515 cyclic factor=3 dim=4
  int8_t v518[1][64][18][18];	// L976
  #pragma HLS stream variable=v518 depth=10 type=fifo

  #pragma HLS bind_storage variable=v518 type=ram_t2p impl=bram

  for (int v519 = 0; v519 < 1; v519 += 1) {	// L977
    for (int v520 = 0; v520 < 18; v520 += 1) {	// L978
      for (int v521 = 0; v521 < 18; v521 += 1) {	// L979
        for (int v522 = 0; v522 < 64; v522 += 1) {	// L980
          int8_t v523;	// L981
          v523 = (int8_t)46;	// L982
          if (((-v520) + 15) >= 0 && ((-v521) + 15) >= 0) {	// L983
            int8_t v524 = v516[v519][v522][v520][v521];	// L984
            v523 = v524;	// L985
          }
          int8_t v525 = v523;	// L987
          v518[v519][v522][v520][v521] = v525;	// L988
        }
      }
    }
  }
  int8_t v526[1][128][16][16];	// L993
  #pragma HLS stream variable=v526 depth=10 type=fifo

  #pragma HLS array_partition variable=v526 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v526 type=ram_t2p impl=bram

  int8_t v527[1][64][3][18];	// L994
  #pragma HLS array_partition variable=v527 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v527 type=ram_2p impl=bram

  int8_t v528[1][64][3][3];	// L995
  #pragma HLS array_partition variable=v528 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v528 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v528 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v528 type=ram_2p impl=lutram

  for (int v529 = 0; v529 < 1; v529 += 1) {	// L996
    for (int v530 = 0; v530 < 18; v530 += 1) {	// L997
      for (int v531 = 0; v531 < 18; v531 += 1) {	// L998
        for (int v532 = 0; v532 < 64; v532 += 1) {	// L999
          int8_t v533 = v527[v529][v532][1][v531];	// L1000
          v527[v529][v532][0][v531] = v533;	// L1001
          int8_t v534 = v527[v529][v532][2][v531];	// L1002
          v527[v529][v532][1][v531] = v534;	// L1003
          int8_t v535 = v518[v529][v532][v530][v531];	// L1004
          v527[v529][v532][2][v531] = v535;	// L1005
        }
        if ((v530 - 2) >= 0) {	// L1007
          for (int v536 = 0; v536 < 64; v536 += 1) {	// L1008
            for (int v537 = 0; v537 < 3; v537 += 1) {	// L1009
              int8_t v538 = v528[v529][v536][v537][1];	// L1010
              v528[v529][v536][v537][0] = v538;	// L1011
              int8_t v539 = v528[v529][v536][v537][2];	// L1012
              v528[v529][v536][v537][1] = v539;	// L1013
              int8_t v540 = v527[v529][v536][v537][v531];	// L1014
              v528[v529][v536][v537][2] = v540;	// L1015
            }
          }
          if ((v531 - 2) >= 0) {	// L1018
            int8_t v541[128];	// L1019
            #pragma HLS array_partition variable=v541 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v541 type=ram_2p impl=lutram

            for (int v542 = 0; v542 < 128; v542 += 1) {	// L1020
              #pragma HLS unroll factor=16
              v541[v542] = (int8_t)0;	// L1021
              for (int v543 = 0; v543 < 16; v543 += 1) {	// L1022
                #pragma HLS pipeline II=1
                for (int v544 = 0; v544 < 4; v544 += 1) {	// L1023
                  for (int v545 = 0; v545 < 3; v545 += 1) {	// L1024
                    for (int v546 = 0; v546 < 3; v546 += 1) {	// L1025
                      int8_t v547 = v528[v529][(v544 + (v543 * 4))][v545][v546];	// L1026
                      int8_t v548 = v515[v542][(v544 + (v543 * 4))][v545][v546];	// L1027
                      int8_t v549 = v547 * v548;	// L1028
                      int8_t v550 = v541[v542];	// L1029
                      int8_t v551 = v550 + v549;	// L1030
                      v541[v542] = v551;	// L1031
                    }
                  }
                }
              }
              int8_t v552 = v541[v542];	// L1036
              v526[v529][v542][(v530 - 2)][(v531 - 2)] = v552;	// L1037
            }
          }
        }
      }
    }
  }
  for (int v553 = 0; v553 < 1; v553 += 1) {	// L1044
    for (int v554 = 0; v554 < 16; v554 += 1) {	// L1045
      for (int v555 = 0; v555 < 16; v555 += 1) {	// L1046
        for (int v556 = 0; v556 < 128; v556 += 1) {	// L1047
          int8_t v557 = v526[0][v556][v554][v555];	// L1048
          bool v558 = v557 > (int8_t)46;	// L1049
          int8_t v559 = v558 ? v557 : (int8_t)46;	// L1050
          v517[v553][v556][v554][v555] = v559;	// L1051
        }
      }
    }
  }
  return ;	// L1056
}

void main_graph_node16(
  int8_t v560[64][64][3][3],
  int8_t v561[1][64][32][32],
  int8_t v562[1][64][16][16]
) {	// L1058
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v560 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v560 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v560 cyclic factor=3 dim=4
  int8_t v563[1][64][34][34];	// L1061
  #pragma HLS stream variable=v563 depth=10 type=fifo

  #pragma HLS bind_storage variable=v563 type=ram_t2p impl=bram

  for (int v564 = 0; v564 < 1; v564 += 1) {	// L1062
    for (int v565 = 0; v565 < 34; v565 += 1) {	// L1063
      for (int v566 = 0; v566 < 34; v566 += 1) {	// L1064
        for (int v567 = 0; v567 < 64; v567 += 1) {	// L1065
          int8_t v568;	// L1066
          v568 = (int8_t)46;	// L1067
          if (((-v565) + 31) >= 0 && ((-v566) + 31) >= 0) {	// L1068
            int8_t v569 = v561[v564][v567][v565][v566];	// L1069
            v568 = v569;	// L1070
          }
          int8_t v570 = v568;	// L1072
          v563[v564][v567][v565][v566] = v570;	// L1073
        }
      }
    }
  }
  int8_t v571[1][64][16][16];	// L1078
  #pragma HLS stream variable=v571 depth=10 type=fifo

  #pragma HLS array_partition variable=v571 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v571 type=ram_t2p impl=bram

  int8_t v572[1][64][3][34];	// L1079
  #pragma HLS array_partition variable=v572 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v572 type=ram_2p impl=bram

  int8_t v573[1][64][3][3];	// L1080
  #pragma HLS array_partition variable=v573 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v573 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v573 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v573 type=ram_2p impl=lutram

  for (int v574 = 0; v574 < 1; v574 += 1) {	// L1081
    for (int v575 = 0; v575 < 34; v575 += 1) {	// L1082
      for (int v576 = 0; v576 < 34; v576 += 1) {	// L1083
        for (int v577 = 0; v577 < 64; v577 += 1) {	// L1084
          int8_t v578 = v572[v574][v577][1][v576];	// L1085
          v572[v574][v577][0][v576] = v578;	// L1086
          int8_t v579 = v572[v574][v577][2][v576];	// L1087
          v572[v574][v577][1][v576] = v579;	// L1088
          int8_t v580 = v563[v574][v577][v575][v576];	// L1089
          v572[v574][v577][2][v576] = v580;	// L1090
        }
        if ((v575 - 18) >= 0) {	// L1092
          for (int v581 = 0; v581 < 64; v581 += 1) {	// L1093
            for (int v582 = 0; v582 < 3; v582 += 1) {	// L1094
              int8_t v583 = v573[v574][v581][v582][1];	// L1095
              v573[v574][v581][v582][0] = v583;	// L1096
              int8_t v584 = v573[v574][v581][v582][2];	// L1097
              v573[v574][v581][v582][1] = v584;	// L1098
              int8_t v585 = v572[v574][v581][v582][v576];	// L1099
              v573[v574][v581][v582][2] = v585;	// L1100
            }
          }
          if ((v576 - 18) >= 0) {	// L1103
            int8_t v586[64];	// L1104
            #pragma HLS array_partition variable=v586 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v586 type=ram_2p impl=lutram

            for (int v587 = 0; v587 < 64; v587 += 1) {	// L1105
              #pragma HLS unroll factor=16
              v586[v587] = (int8_t)0;	// L1106
              for (int v588 = 0; v588 < 8; v588 += 1) {	// L1107
                #pragma HLS pipeline II=1
                for (int v589 = 0; v589 < 8; v589 += 1) {	// L1108
                  for (int v590 = 0; v590 < 3; v590 += 1) {	// L1109
                    for (int v591 = 0; v591 < 3; v591 += 1) {	// L1110
                      int8_t v592 = v573[v574][(v589 + (v588 * 8))][v590][v591];	// L1111
                      int8_t v593 = v560[v587][(v589 + (v588 * 8))][v590][v591];	// L1112
                      int8_t v594 = v592 * v593;	// L1113
                      int8_t v595 = v586[v587];	// L1114
                      int8_t v596 = v595 + v594;	// L1115
                      v586[v587] = v596;	// L1116
                    }
                  }
                }
              }
              int8_t v597 = v586[v587];	// L1121
              v571[v574][v587][(v575 - 18)][(v576 - 18)] = v597;	// L1122
            }
          }
        }
      }
    }
  }
  for (int v598 = 0; v598 < 1; v598 += 1) {	// L1129
    for (int v599 = 0; v599 < 16; v599 += 1) {	// L1130
      for (int v600 = 0; v600 < 16; v600 += 1) {	// L1131
        for (int v601 = 0; v601 < 64; v601 += 1) {	// L1132
          int8_t v602 = v571[0][v601][v599][v600];	// L1133
          bool v603 = v602 > (int8_t)46;	// L1134
          int8_t v604 = v603 ? v602 : (int8_t)46;	// L1135
          v562[v598][v601][v599][v600] = v604;	// L1136
        }
      }
    }
  }
  return ;	// L1141
}

void main_graph_node17(
  int8_t v605[64][3][3][3],
  int8_t v606[1][3][32][32],
  int8_t v607[1][64][32][32]
) {	// L1143
  #pragma HLS dataflow

  #pragma HLS array_partition variable=v605 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v605 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v605 cyclic factor=3 dim=4
  int8_t v608[1][3][34][34];	// L1146
  #pragma HLS stream variable=v608 depth=10 type=fifo

  #pragma HLS bind_storage variable=v608 type=ram_t2p impl=bram

  for (int v609 = 0; v609 < 1; v609 += 1) {	// L1147
    for (int v610 = 0; v610 < 34; v610 += 1) {	// L1148
      for (int v611 = 0; v611 < 34; v611 += 1) {	// L1149
        for (int v612 = 0; v612 < 3; v612 += 1) {	// L1150
          int8_t v613;	// L1151
          v613 = (int8_t)46;	// L1152
          if (((-v610) + 31) >= 0 && ((-v611) + 31) >= 0) {	// L1153
            int8_t v614 = v606[v609][v612][v610][v611];	// L1154
            v613 = v614;	// L1155
          }
          int8_t v615 = v613;	// L1157
          v608[v609][v612][v610][v611] = v615;	// L1158
        }
      }
    }
  }
  int8_t v616[1][64][32][32];	// L1163
  #pragma HLS stream variable=v616 depth=10 type=fifo

  #pragma HLS array_partition variable=v616 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v616 type=ram_t2p impl=bram

  int8_t v617[1][3][3][34];	// L1164
  #pragma HLS array_partition variable=v617 cyclic factor=3 dim=3
  #pragma HLS bind_storage variable=v617 type=ram_2p impl=lutram

  int8_t v618[1][3][3][3];	// L1165
  #pragma HLS array_partition variable=v618 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v618 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v618 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v618 type=ram_2p impl=lutram

  for (int v619 = 0; v619 < 1; v619 += 1) {	// L1166
    for (int v620 = 0; v620 < 34; v620 += 1) {	// L1167
      for (int v621 = 0; v621 < 34; v621 += 1) {	// L1168
        for (int v622 = 0; v622 < 3; v622 += 1) {	// L1169
          int8_t v623 = v617[v619][v622][1][v621];	// L1170
          v617[v619][v622][0][v621] = v623;	// L1171
          int8_t v624 = v617[v619][v622][2][v621];	// L1172
          v617[v619][v622][1][v621] = v624;	// L1173
          int8_t v625 = v608[v619][v622][v620][v621];	// L1174
          v617[v619][v622][2][v621] = v625;	// L1175
        }
        if ((v620 - 2) >= 0) {	// L1177
          for (int v626 = 0; v626 < 3; v626 += 1) {	// L1178
            for (int v627 = 0; v627 < 3; v627 += 1) {	// L1179
              int8_t v628 = v618[v619][v626][v627][1];	// L1180
              v618[v619][v626][v627][0] = v628;	// L1181
              int8_t v629 = v618[v619][v626][v627][2];	// L1182
              v618[v619][v626][v627][1] = v629;	// L1183
              int8_t v630 = v617[v619][v626][v627][v621];	// L1184
              v618[v619][v626][v627][2] = v630;	// L1185
            }
          }
          if ((v621 - 2) >= 0) {	// L1188
            int8_t v631[64];	// L1189
            #pragma HLS array_partition variable=v631 cyclic factor=16 dim=1
            #pragma HLS bind_storage variable=v631 type=ram_2p impl=lutram

            for (int v632 = 0; v632 < 64; v632 += 1) {	// L1190
              #pragma HLS unroll factor=16
              #pragma HLS pipeline II=1
              for (int v633 = 0; v633 < 1; v633 += 1) {	// L1191
                v631[(v632 + v633)] = (int8_t)0;	// L1192
                for (int v634 = 0; v634 < 3; v634 += 1) {	// L1193
                  for (int v635 = 0; v635 < 3; v635 += 1) {	// L1194
                    for (int v636 = 0; v636 < 3; v636 += 1) {	// L1195
                      int8_t v637 = v618[v619][v634][v635][v636];	// L1196
                      int8_t v638 = v605[(v632 + v633)][v634][v635][v636];	// L1197
                      int8_t v639 = v637 * v638;	// L1198
                      int8_t v640 = v631[(v632 + v633)];	// L1199
                      int8_t v641 = v640 + v639;	// L1200
                      v631[(v632 + v633)] = v641;	// L1201
                    }
                  }
                }
                int8_t v642 = v631[(v632 + v633)];	// L1205
                v616[v619][(v632 + v633)][(v620 - 2)][(v621 - 2)] = v642;	// L1206
              }
            }
          }
        }
      }
    }
  }
  for (int v643 = 0; v643 < 1; v643 += 1) {	// L1214
    for (int v644 = 0; v644 < 32; v644 += 1) {	// L1215
      for (int v645 = 0; v645 < 32; v645 += 1) {	// L1216
        for (int v646 = 0; v646 < 64; v646 += 1) {	// L1217
          int8_t v647 = v616[0][v646][v644][v645];	// L1218
          bool v648 = v647 > (int8_t)46;	// L1219
          int8_t v649 = v648 ? v647 : (int8_t)46;	// L1220
          v607[v643][v646][v644][v645] = v649;	// L1221
        }
      }
    }
  }
  return ;	// L1226
}

/// This is top function.
void main_graph(
  int8_t v650[1][3][32][32],
  int8_t v651[10],
  int8_t v652[512][512][3][3],
  int8_t v653[512][512][3][3],
  int8_t v654[512][512][3][3],
  int8_t v655[512][512][3][3],
  int8_t v656[512][512][3][3],
  int8_t v657[512][256][3][3],
  int8_t v658[256][256][3][3],
  int8_t v659[256][256][3][3],
  int8_t v660[256][128][3][3],
  int8_t v661[128][128][3][3],
  int8_t v662[128][64][3][3],
  int8_t v663[64][64][3][3],
  int8_t v664[64][3][3][3],
  int8_t v665[512][10],
  int8_t v666[1][10]
) {	// L1228
  #pragma HLS DATAFLOW
  #pragma HLS interface s_axilite port=return bundle=ctrl
  #pragma HLS interface bram port=v650 bundle=gmem1
  #pragma HLS bind_storage variable=v650 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v651 bundle=gmem2
  #pragma HLS bind_storage variable=v651 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v652 bundle=gmem3
  #pragma HLS array_partition variable=v652 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v652 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v652 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v652 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v653 bundle=gmem4
  #pragma HLS array_partition variable=v653 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v653 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v653 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v653 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v654 bundle=gmem5
  #pragma HLS array_partition variable=v654 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v654 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v654 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v654 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v655 bundle=gmem6
  #pragma HLS array_partition variable=v655 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v655 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v655 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v655 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v656 bundle=gmem7
  #pragma HLS array_partition variable=v656 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v656 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v656 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v656 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v657 bundle=gmem8
  #pragma HLS array_partition variable=v657 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v657 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v657 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v657 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v658 bundle=gmem9
  #pragma HLS array_partition variable=v658 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v658 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v658 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v658 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v659 bundle=gmem10
  #pragma HLS array_partition variable=v659 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v659 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v659 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v659 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v660 bundle=gmem11
  #pragma HLS array_partition variable=v660 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v660 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v660 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v660 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v661 bundle=gmem12
  #pragma HLS array_partition variable=v661 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v661 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v661 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v661 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v662 bundle=gmem13
  #pragma HLS array_partition variable=v662 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v662 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v662 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v662 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v663 bundle=gmem14
  #pragma HLS array_partition variable=v663 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v663 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v663 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v663 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v664 bundle=gmem15
  #pragma HLS array_partition variable=v664 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v664 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v664 cyclic factor=3 dim=4
  #pragma HLS bind_storage variable=v664 type=ram_2p impl=lutram

  #pragma HLS interface bram port=v665 bundle=gmem16
  #pragma HLS bind_storage variable=v665 type=ram_t2p impl=bram

  #pragma HLS interface bram port=v666 bundle=gmem17
  #pragma HLS bind_storage variable=v666 type=ram_t2p impl=bram

  #pragma HLS dataflow

  #pragma HLS array_partition variable=v652 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v652 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v652 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v653 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v653 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v653 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v654 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v654 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v654 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v655 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v655 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v655 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v656 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v656 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v656 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v657 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v657 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v657 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v658 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v658 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v658 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v659 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v659 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v659 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v660 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v660 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v660 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v661 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v661 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v661 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v662 cyclic factor=4 dim=2
  #pragma HLS array_partition variable=v662 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v662 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v663 cyclic factor=8 dim=2
  #pragma HLS array_partition variable=v663 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v663 cyclic factor=3 dim=4
  #pragma HLS array_partition variable=v664 cyclic factor=3 dim=2
  #pragma HLS array_partition variable=v664 cyclic factor=3 dim=3
  #pragma HLS array_partition variable=v664 cyclic factor=3 dim=4
  int8_t v667[1][64][32][32];	// L1230
  #pragma HLS stream variable=v667 depth=10 type=fifo

  #pragma HLS bind_storage variable=v667 type=ram_t2p impl=bram

  main_graph_node17(v664, v650, v667);	// L1231
  int8_t v668[1][64][16][16];	// L1232
  #pragma HLS stream variable=v668 depth=10 type=fifo

  #pragma HLS bind_storage variable=v668 type=ram_t2p impl=bram

  main_graph_node16(v663, v667, v668);	// L1233
  int8_t v669[1][128][16][16];	// L1234
  #pragma HLS stream variable=v669 depth=10 type=fifo

  #pragma HLS bind_storage variable=v669 type=ram_t2p impl=bram

  main_graph_node15(v662, v668, v669);	// L1235
  int8_t v670[1][128][8][8];	// L1236
  #pragma HLS stream variable=v670 depth=10 type=fifo

  #pragma HLS bind_storage variable=v670 type=ram_t2p impl=bram

  main_graph_node14(v669, v661, v670);	// L1237
  int8_t v671[1][256][8][8];	// L1238
  #pragma HLS stream variable=v671 depth=10 type=fifo

  #pragma HLS bind_storage variable=v671 type=ram_t2p impl=bram

  main_graph_node13(v670, v660, v671);	// L1239
  int8_t v672[1][256][8][8];	// L1240
  #pragma HLS stream variable=v672 depth=10 type=fifo

  #pragma HLS bind_storage variable=v672 type=ram_t2p impl=bram

  main_graph_node12(v659, v671, v672);	// L1241
  int8_t v673[1][256][4][4];	// L1242
  #pragma HLS stream variable=v673 depth=10 type=fifo

  #pragma HLS bind_storage variable=v673 type=ram_t2p impl=bram

  main_graph_node11(v658, v672, v673);	// L1243
  int8_t v674[1][512][4][4];	// L1244
  #pragma HLS stream variable=v674 depth=10 type=fifo

  #pragma HLS bind_storage variable=v674 type=ram_t2p impl=bram

  main_graph_node10(v673, v657, v674);	// L1245
  int8_t v675[1][512][4][4];	// L1246
  #pragma HLS stream variable=v675 depth=10 type=fifo

  #pragma HLS bind_storage variable=v675 type=ram_t2p impl=bram

  main_graph_node9(v674, v656, v675);	// L1247
  int8_t v676[1][512][2][2];	// L1248
  #pragma HLS stream variable=v676 depth=10 type=fifo

  #pragma HLS bind_storage variable=v676 type=ram_t2p impl=bram

  main_graph_node8(v675, v655, v676);	// L1249
  int8_t v677[1][512][2][2];	// L1250
  #pragma HLS stream variable=v677 depth=10 type=fifo

  #pragma HLS bind_storage variable=v677 type=ram_t2p impl=bram

  main_graph_node7(v676, v654, v677);	// L1251
  int8_t v678[1][512][2][2];	// L1252
  #pragma HLS stream variable=v678 depth=10 type=fifo

  #pragma HLS bind_storage variable=v678 type=ram_t2p impl=bram

  main_graph_node6(v653, v677, v678);	// L1253
  int8_t v679[1][512][1][1];	// L1254
  #pragma HLS stream variable=v679 depth=10 type=fifo

  #pragma HLS bind_storage variable=v679 type=ram_t2p impl=bram

  main_graph_node5(v652, v678, v679);	// L1255
  int8_t v680[1][512][2][2];	// L1256
  #pragma HLS bind_storage variable=v680 type=ram_t2p impl=bram

  main_graph_node4(v679, v680);	// L1257
  int8_t v681[1][1];	// L1258
  #pragma HLS bind_storage variable=v681 type=ram_t2p impl=bram

  int8_t v682[1][512][1][1];	// L1259
  #pragma HLS bind_storage variable=v682 type=ram_t2p impl=bram

  main_graph_node3(v680, v682, v681);	// L1260
  int8_t v683[1][512][1][1];	// L1261
  #pragma HLS array_partition variable=v683 cyclic factor=16 dim=2
  #pragma HLS bind_storage variable=v683 type=ram_2p impl=lutram

  main_graph_node2(v682, v681, v683);	// L1262
  int8_t v684[1][10];	// L1263
  #pragma HLS bind_storage variable=v684 type=ram_t2p impl=bram

  main_graph_node1(v683, v665, v684);	// L1264
  main_graph_node0(v684, v651, v666);	// L1265
  return ;	// L1266
}

