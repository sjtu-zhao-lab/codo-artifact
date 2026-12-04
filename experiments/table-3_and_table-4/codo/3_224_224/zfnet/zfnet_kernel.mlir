#set = affine_set<(d0) : (d0 - 4 >= 0)>
#set1 = affine_set<(d0, d1) : (-d0 + 11 >= 0, -d1 + 11 >= 0)>
#set2 = affine_set<(d0) : (d0 - 2 >= 0)>
#set3 = affine_set<(d0, d1) : (-d0 + 53 >= 0, -d1 + 53 >= 0)>
#set4 = affine_set<(d0) : (d0 - 30 >= 0)>
#set5 = affine_set<(d0, d1) : (-d0 + 223 >= 0, -d1 + 223 >= 0)>
#set6 = affine_set<(d0) : (d0 - 116 >= 0)>
module attributes {torch.debug_module_name = "ZF"} {
  ml_program.global private mutable @global_seed(dense<0> : tensor<i64>) : tensor<i64>
  func.func @main_graph_node0(%arg0: memref<1x1000xi8, #codo.mem<bram_t2p>>, %arg1: memref<1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1000xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        %0 = affine.load %arg0[0, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
        %1 = affine.load %arg1[%arg4] : memref<1000xi8, #codo.mem<bram_t2p>>
        %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
        affine.store %2, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node1(%arg0: memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>, %arg1: memref<4096x1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1000xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c53_i8 = arith.constant 53 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.store %c53_i8, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.for %arg5 = 0 to 4096 {
          %0 = affine.load %arg0[%arg3, %arg5] : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<4096x1000xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
        } {codo.unroll = 16 : i32}
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node2(%arg0: memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>, %arg1: memref<4096xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c53_i8 = arith.constant 53 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4096 {
        %0 = affine.load %arg0[0, %arg4] : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
        %1 = affine.load %arg1[%arg4] : memref<4096xi8, #codo.mem<bram_t2p>>
        %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
        %3 = arith.cmpi sgt, %2, %c53_i8 : i8
        %4 = arith.select %3, %2, %c53_i8 : i8
        affine.store %4, %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node3(%arg0: memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<4096x4096xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c53_i8 = arith.constant 53 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4096 {
        affine.store %c53_i8, %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4096 {
        affine.for %arg5 = 0 to 4096 {
          %0 = affine.load %arg0[%arg3, %arg5, 0, 0] : memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<4096x4096xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
        } {codo.unroll = 16 : i32}
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node4(%arg0: memref<4096x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x5x5xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1048576 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c53_i8 = arith.constant 53 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x4096x1x1xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 5 {
        affine.for %arg5 = 0 to 5 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %1[%arg3, %arg6, 3, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %1[%arg3, %arg6, 4, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %6, %1[%arg3, %arg6, 3, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %7 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x5x5xi8, #codo.mem<bram_t2p>>
            affine.store %7, %1[%arg3, %arg6, 4, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 5 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                %5 = affine.load %2[%arg3, %arg6, %arg7, 3] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, 4] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %6, %2[%arg3, %arg6, %arg7, 3] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                %7 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x5x5xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
                affine.store %7, %2[%arg3, %arg6, %arg7, 4] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<4096xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 4096 {
                affine.store %c0_i8, %3[%arg6] : memref<4096xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 5 {
                      affine.for %arg10 = 0 to 5 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<4096x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<4096xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<4096xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<4096xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4 - 4, %arg5 - 4] : memref<1x4096x1x1xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 4096 {
            %3 = affine.load %0[0, %arg6, 0, 0] : memref<1x4096x1x1xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c53_i8 : i8
            %5 = arith.select %4, %3, %c53_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node5(%arg0: memref<1x256x12x12xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x5x5xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c53_i8 = arith.constant 53 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 5 {
        affine.for %arg4 = 0 to 5 {
          affine.for %arg5 = 0 to 256 {
            affine.store %c53_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x256x5x5xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 5 {
        affine.for %arg4 = 0 to 3 {
          affine.for %arg5 = 0 to 5 {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 256 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x5x5xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x5x5xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node6(%arg0: memref<256x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x384x12x12xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x12x12xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2140842 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c53_i8 = arith.constant 53 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x384x14x14xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 384 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c53_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set1(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x384x14x14xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 384 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x384x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 384 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 96 {
                  affine.for %arg8 = 0 to 4 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<256x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 12 {
        affine.for %arg5 = 0 to 12 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c53_i8 : i8
            %6 = arith.select %5, %4, %c53_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node7(%arg0: memref<384x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x384x12x12xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x384x12x12xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3211264 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c53_i8 = arith.constant 53 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x384x14x14xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 384 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c53_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set1(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x384x14x14xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 384 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x384x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 384 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x384x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<384xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 384 {
                affine.store %c0_i8, %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 48 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<384x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 12 {
        affine.for %arg5 = 0 to 12 {
          affine.for %arg6 = 0 to 384 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c53_i8 : i8
            %6 = arith.select %5, %4, %c53_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node8(%arg0: memref<1x256x12x12xi8, #codo.mem<bram_t2p>>, %arg1: memref<384x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x384x12x12xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2140842 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c53_i8 = arith.constant 53 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c53_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set1(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<384xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 384 {
                affine.store %c0_i8, %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 64 {
                  affine.for %arg8 = 0 to 4 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<384x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<384xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 12 {
        affine.for %arg5 = 0 to 12 {
          affine.for %arg6 = 0 to 384 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c53_i8 : i8
            %6 = arith.select %5, %4, %c53_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node9(%arg0: memref<1x256x26x26xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x12x12xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c53_i8 = arith.constant 53 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 12 {
        affine.for %arg4 = 0 to 12 {
          affine.for %arg5 = 0 to 256 {
            affine.store %c53_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 12 {
        affine.for %arg4 = 0 to 3 {
          affine.for %arg5 = 0 to 12 {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 256 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x256x26x26xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node10(%arg0: memref<1x96x54x54xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x26x26xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3082813 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c53_i8 = arith.constant 53 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x96x56x56xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 96 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c53_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x96x54x54xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x96x56x56xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x26x26xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 96 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %2[%arg3, %arg6, 3, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %7 = affine.load %2[%arg3, %arg6, 4, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            affine.store %7, %2[%arg3, %arg6, 3, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
            %8 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x96x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %8, %2[%arg3, %arg6, 4, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set4(%arg4) {
            affine.for %arg6 = 0 to 96 {
              affine.for %arg7 = 0 to 5 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                %6 = affine.load %3[%arg3, %arg6, %arg7, 3] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                %7 = affine.load %3[%arg3, %arg6, %arg7, 4] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                affine.store %7, %3[%arg3, %arg6, %arg7, 3] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                %8 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x96x5x56xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 5, 1]>, #codo.mem<bram_2p>>
                affine.store %8, %3[%arg3, %arg6, %arg7, 4] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set4(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 6 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 5 {
                      affine.for %arg10 = 0 to 5 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<256x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 30, %arg5 - 30] : memref<1x256x26x26xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 26 {
        affine.for %arg5 = 0 to 26 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x26x26xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c53_i8 : i8
            %6 = arith.select %5, %4, %c53_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x26x26xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node11(%arg0: memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x96x54x54xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c53_i8 = arith.constant 53 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 54 {
        affine.for %arg4 = 0 to 54 {
          affine.for %arg5 = 0 to 96 {
            affine.store %c53_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x96x54x54xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 54 {
        affine.for %arg4 = 0 to 3 {
          affine.for %arg5 = 0 to 54 {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 48 {
                affine.for %arg8 = 0 to 2 {
                  %0 = affine.load %arg0[%arg2, %arg8 + %arg7 * 2, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>
                  %1 = affine.load %arg1[%arg2, %arg8 + %arg7 * 2, %arg3, %arg5] : memref<1x96x54x54xi8, #codo.mem<bram_t2p>>
                  %2 = arith.maxsi %1, %0 : i8
                  affine.store %2, %arg1[%arg2, %arg8 + %arg7 * 2, %arg3, %arg5] : memref<1x96x54x54xi8, #codo.mem<bram_t2p>>
                }
              } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
          } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {conv_guided_opt, loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    return
  }
  func.func @main_graph_node12(%arg0: memref<96x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [2, 3, 7, 7]>, #codo.mem<lutram_2p>>, %arg1: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 300201 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c53_i8 = arith.constant 53 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 3 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c53_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set5(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x3x224x224xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 3 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %6 = affine.load %2[%arg3, %arg6, 3, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %7 = affine.load %2[%arg3, %arg6, 4, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %7, %2[%arg3, %arg6, 3, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %8 = affine.load %2[%arg3, %arg6, 5, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %8, %2[%arg3, %arg6, 4, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %9 = affine.load %2[%arg3, %arg6, 6, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %9, %2[%arg3, %arg6, 5, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %10 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
            affine.store %10, %2[%arg3, %arg6, 6, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
          } {lb_loop}
          affine.if #set6(%arg4) {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 7 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %6 = affine.load %3[%arg3, %arg6, %arg7, 3] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %7 = affine.load %3[%arg3, %arg6, %arg7, 4] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %7, %3[%arg3, %arg6, %arg7, 3] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %8 = affine.load %3[%arg3, %arg6, %arg7, 5] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %8, %3[%arg3, %arg6, %arg7, 4] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %9 = affine.load %3[%arg3, %arg6, %arg7, 6] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %9, %3[%arg3, %arg6, %arg7, 5] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %10 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x3x7x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
                affine.store %10, %3[%arg3, %arg6, %arg7, 6] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set6(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<96xi8, #codo.partition<[cyclic], [2]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 48 {
                affine.for %arg7 = 0 to 2 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 2] : memref<96xi8, #codo.partition<[cyclic], [2]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 7 {
                      affine.for %arg10 = 0 to 7 {
                        %6 = affine.load %3[%arg3, %arg8, %arg9, %arg10] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg7 + %arg6 * 2, %arg8, %arg9, %arg10] : memref<96x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [2, 3, 7, 7]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg7 + %arg6 * 2] : memref<96xi8, #codo.partition<[cyclic], [2]>, #codo.mem<lutram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg7 + %arg6 * 2] : memref<96xi8, #codo.partition<[cyclic], [2]>, #codo.mem<lutram_2p>>
                      }
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 2] : memref<96xi8, #codo.partition<[cyclic], [2]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 2, %arg4 - 116, %arg5 - 116] : memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 110 {
        affine.for %arg5 = 0 to 110 {
          affine.for %arg6 = 0 to 48 {
            affine.for %arg7 = 0 to 2 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 2, %arg4, %arg5] : memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c53_i8 : i8
              %6 = arith.select %5, %4, %c53_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 2, %arg4, %arg5] : memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph(%arg0: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<4096xi8, #codo.mem<bram_t2p>>, %arg3: memref<4096x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<bram_t2p>>, %arg4: memref<256x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg5: memref<384x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg6: memref<384x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg7: memref<256x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<bram_t2p>>, %arg8: memref<96x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [2, 3, 7, 7]>, #codo.mem<lutram_2p>>, %arg9: memref<4096x4096xi8, #codo.mem<bram_t2p>>, %arg10: memref<4096x1000xi8, #codo.mem<bram_t2p>>) -> memref<1x1000xi8, #codo.mem<bram_t2p>> attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, top_func} {
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node12(%arg8, %arg0, %1) : (memref<96x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [2, 3, 7, 7]>, #codo.mem<lutram_2p>>, memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %2 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x96x54x54xi8, #codo.mem<bram_t2p>>
    call @main_graph_node11(%1, %2) : (memref<1x96x110x110xi8, #codo.partition<[none, cyclic, none, none], [1, 2, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x96x54x54xi8, #codo.mem<bram_t2p>>) -> ()
    %3 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x26x26xi8, #codo.mem<bram_t2p>>
    call @main_graph_node10(%2, %arg7, %3) : (memref<1x96x54x54xi8, #codo.mem<bram_t2p>>, memref<256x96x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 5, 5]>, #codo.mem<bram_t2p>>, memref<1x256x26x26xi8, #codo.mem<bram_t2p>>) -> ()
    %4 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
    call @main_graph_node9(%3, %4) : (memref<1x256x26x26xi8, #codo.mem<bram_t2p>>, memref<1x256x12x12xi8, #codo.mem<bram_t2p>>) -> ()
    %5 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
    call @main_graph_node8(%4, %arg6, %5) : (memref<1x256x12x12xi8, #codo.mem<bram_t2p>>, memref<384x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x384x12x12xi8, #codo.mem<bram_t2p>>) -> ()
    %6 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x384x12x12xi8, #codo.mem<bram_t2p>>
    call @main_graph_node7(%arg5, %5, %6) : (memref<384x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x384x12x12xi8, #codo.mem<bram_t2p>>, memref<1x384x12x12xi8, #codo.mem<bram_t2p>>) -> ()
    %7 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x12x12xi8, #codo.mem<bram_t2p>>
    call @main_graph_node6(%arg4, %6, %7) : (memref<256x384x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x384x12x12xi8, #codo.mem<bram_t2p>>, memref<1x256x12x12xi8, #codo.mem<bram_t2p>>) -> ()
    %8 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x5x5xi8, #codo.mem<bram_t2p>>
    call @main_graph_node5(%7, %8) : (memref<1x256x12x12xi8, #codo.mem<bram_t2p>>, memref<1x256x5x5xi8, #codo.mem<bram_t2p>>) -> ()
    %9 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node4(%arg3, %8, %9) : (memref<4096x256x5x5xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 5, 5]>, #codo.mem<bram_t2p>>, memref<1x256x5x5xi8, #codo.mem<bram_t2p>>, memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %10 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
    call @main_graph_node3(%9, %arg9, %10) : (memref<1x4096x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<4096x4096xi8, #codo.mem<bram_t2p>>, memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>) -> ()
    %11 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>
    call @main_graph_node2(%10, %arg2, %11) : (memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>, memref<4096xi8, #codo.mem<bram_t2p>>, memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>) -> ()
    %12 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    call @main_graph_node1(%11, %arg10, %12) : (memref<1x4096xi8, #codo.partition<[none, cyclic], [1, 16]>, #codo.mem<bram_t2p>>, memref<4096x1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    call @main_graph_node0(%12, %arg1, %0) : (memref<1x1000xi8, #codo.mem<bram_t2p>>, memref<1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    return %0 : memref<1x1000xi8, #codo.mem<bram_t2p>>
  }
}

