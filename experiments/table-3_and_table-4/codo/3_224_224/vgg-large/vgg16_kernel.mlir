#set = affine_set<(d0) : (d0 - 6 >= 0)>
#set1 = affine_set<(d0, d1) : (-d0 + 13 >= 0, -d1 + 13 >= 0)>
#set2 = affine_set<(d0) : (d0 - 2 >= 0)>
#set3 = affine_set<(d0, d1) : (-d0 + 27 >= 0, -d1 + 27 >= 0)>
#set4 = affine_set<(d0, d1) : (-d0 + 55 >= 0, -d1 + 55 >= 0)>
#set5 = affine_set<(d0, d1) : (-d0 + 111 >= 0, -d1 + 111 >= 0)>
#set6 = affine_set<(d0, d1) : (-d0 + 223 >= 0, -d1 + 223 >= 0)>
module attributes {torch.debug_module_name = "VGG"} {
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
  func.func @main_graph_node1(%arg0: memref<1x2048xi8, #codo.mem<bram_t2p>>, %arg1: memref<2048x1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1000xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.store %c43_i8, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.for %arg5 = 0 to 2048 {
          %0 = affine.load %arg0[%arg3, %arg5] : memref<1x2048xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<2048x1000xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
        }
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node2(%arg0: memref<1x2048xi8, #codo.mem<bram_t2p>>, %arg1: memref<2048xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x2048xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 2048 {
        %0 = affine.load %arg0[0, %arg4] : memref<1x2048xi8, #codo.mem<bram_t2p>>
        %1 = affine.load %arg1[%arg4] : memref<2048xi8, #codo.mem<bram_t2p>>
        %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
        %3 = arith.cmpi sgt, %2, %c43_i8 : i8
        %4 = arith.select %3, %2, %c43_i8 : i8
        affine.store %4, %arg2[%arg3, %arg4] : memref<1x2048xi8, #codo.mem<bram_t2p>>
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node3(%arg0: memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<2048x2048xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x2048xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 2048 {
        affine.store %c43_i8, %arg2[%arg3, %arg4] : memref<1x2048xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 2048 {
        affine.for %arg5 = 0 to 2048 {
          %0 = affine.load %arg0[%arg3, %arg5, 0, 0] : memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<2048x2048xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x2048xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x2048xi8, #codo.mem<bram_t2p>>
        }
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node4(%arg0: memref<2048x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1048576 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %1[%arg3, %arg6, 3, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %1[%arg3, %arg6, 4, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            affine.store %6, %1[%arg3, %arg6, 3, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            %7 = affine.load %1[%arg3, %arg6, 5, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            affine.store %7, %1[%arg3, %arg6, 4, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            %8 = affine.load %1[%arg3, %arg6, 6, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            affine.store %8, %1[%arg3, %arg6, 5, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
            %9 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            affine.store %9, %1[%arg3, %arg6, 6, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 7 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                %5 = affine.load %2[%arg3, %arg6, %arg7, 3] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, 4] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %6, %2[%arg3, %arg6, %arg7, 3] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                %7 = affine.load %2[%arg3, %arg6, %arg7, 5] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %7, %2[%arg3, %arg6, %arg7, 4] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                %8 = affine.load %2[%arg3, %arg6, %arg7, 6] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %8, %2[%arg3, %arg6, %arg7, 5] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                %9 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x7x7xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<bram_2p>>
                affine.store %9, %2[%arg3, %arg6, %arg7, 6] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<2048xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 2048 {
                affine.store %c0_i8, %3[%arg6] : memref<2048xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 64 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 7 {
                      affine.for %arg10 = 0 to 7 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<2048x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<2048xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<2048xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<2048xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4 - 6, %arg5 - 6] : memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 2048 {
            %3 = affine.load %0[0, %arg6, 0, 0] : memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c43_i8 : i8
            %5 = arith.select %4, %3, %c43_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node5(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 7 {
        affine.for %arg4 = 0 to 7 {
          affine.for %arg5 = 0 to 512 {
            affine.store %c43_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 7 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 7 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 512 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node6(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 7456540 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set1(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node7(%arg0: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 7456540 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set1(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node8(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3728270 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set1(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node9(%arg0: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 14 {
        affine.for %arg4 = 0 to 14 {
          affine.for %arg5 = 0 to 256 {
            affine.store %c43_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 14 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 14 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 256 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node10(%arg0: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 6553600 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node11(%arg0: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 6553600 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node12(%arg0: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3276800 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 4 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node13(%arg0: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 28 {
        affine.for %arg4 = 0 to 28 {
          affine.for %arg5 = 0 to 128 {
            affine.store %c43_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 28 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 28 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 128 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node14(%arg0: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 6123975 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set4(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node15(%arg0: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 6123975 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set4(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node16(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3061987 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set4(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 4 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node17(%arg0: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 56 {
        affine.for %arg4 = 0 to 56 {
          affine.for %arg5 = 0 to 64 {
            affine.store %c43_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 56 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 56 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 64 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node18(%arg0: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, %arg1: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 5914624 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set5(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 4 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 112 {
        affine.for %arg5 = 0 to 112 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node19(%arg0: memref<1x32x112x112xi8, #codo.mem<bram_t2p>>, %arg1: memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2957312 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x114x114xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 32 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set5(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x114x114xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 32 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x114x114xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 32 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 4 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 112 {
        affine.for %arg5 = 0 to 112 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node20(%arg0: memref<1x32x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x32x112x112xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c43_i8 = arith.constant 43 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 112 {
        affine.for %arg4 = 0 to 112 {
          affine.for %arg5 = 0 to 32 {
            affine.store %c43_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x32x112x112xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 112 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 112 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 32 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x32x112x112xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x32x112x112xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node21(%arg0: memref<1x32x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<32x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x32x224x224xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 5811313 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x226x226xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 32 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x226x226xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 32 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x226x226xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 32 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x32x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<32xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 32 {
                affine.store %c0_i8, %4[%arg6] : memref<32xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<32x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<32xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<32xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<32xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 224 {
        affine.for %arg5 = 0 to 224 {
          affine.for %arg6 = 0 to 32 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node22(%arg0: memref<32x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x32x224x224xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 544810 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c43_i8 = arith.constant 43 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 3 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c43_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x3x224x224xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 3 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x3x3x226xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<32xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 32 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<32xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8, %arg9, %arg10] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6 + %arg7, %arg8, %arg9, %arg10] : memref<32x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6 + %arg7] : memref<32xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6 + %arg7] : memref<32xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<32xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 224 {
        affine.for %arg5 = 0 to 224 {
          affine.for %arg6 = 0 to 32 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c43_i8 : i8
            %6 = arith.select %5, %4, %c43_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph(%arg0: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<2048xi8, #codo.mem<bram_t2p>>, %arg3: memref<2048x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<bram_t2p>>, %arg4: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg5: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg6: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg7: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg8: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg9: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg10: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg11: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg12: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg13: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>, %arg14: memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>, %arg15: memref<32x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>, %arg16: memref<32x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg17: memref<2048x2048xi8, #codo.mem<bram_t2p>>, %arg18: memref<2048x1000xi8, #codo.mem<bram_t2p>>) -> memref<1x1000xi8, #codo.mem<bram_t2p>> attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, top_func} {
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
    call @main_graph_node22(%arg16, %arg0, %1) : (memref<32x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, memref<1x32x224x224xi8, #codo.mem<bram_t2p>>) -> ()
    %2 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x224x224xi8, #codo.mem<bram_t2p>>
    call @main_graph_node21(%1, %arg15, %2) : (memref<1x32x224x224xi8, #codo.mem<bram_t2p>>, memref<32x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x32x224x224xi8, #codo.mem<bram_t2p>>) -> ()
    %3 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x112x112xi8, #codo.mem<bram_t2p>>
    call @main_graph_node20(%2, %3) : (memref<1x32x224x224xi8, #codo.mem<bram_t2p>>, memref<1x32x112x112xi8, #codo.mem<bram_t2p>>) -> ()
    %4 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    call @main_graph_node19(%3, %arg14, %4) : (memref<1x32x112x112xi8, #codo.mem<bram_t2p>>, memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) -> ()
    %5 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    call @main_graph_node18(%4, %arg13, %5) : (memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) -> ()
    %6 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node17(%5, %6) : (memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %7 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node16(%6, %arg12, %7) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %8 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node15(%arg11, %7, %8) : (memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %9 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node14(%8, %arg10, %9) : (memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %10 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node13(%9, %10) : (memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %11 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node12(%arg9, %10, %11) : (memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %12 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node11(%11, %arg8, %12) : (memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %13 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node10(%12, %arg7, %13) : (memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %14 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node9(%13, %14) : (memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %15 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node8(%14, %arg6, %15) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %16 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node7(%arg5, %15, %16) : (memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %17 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node6(%16, %arg4, %17) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %18 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node5(%17, %18) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %19 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node4(%arg3, %18, %19) : (memref<2048x512x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 7, 7]>, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %20 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x2048xi8, #codo.mem<bram_t2p>>
    call @main_graph_node3(%19, %arg17, %20) : (memref<1x2048x1x1xi8, #codo.mem<bram_t2p>>, memref<2048x2048xi8, #codo.mem<bram_t2p>>, memref<1x2048xi8, #codo.mem<bram_t2p>>) -> ()
    %21 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x2048xi8, #codo.mem<bram_t2p>>
    call @main_graph_node2(%20, %arg2, %21) : (memref<1x2048xi8, #codo.mem<bram_t2p>>, memref<2048xi8, #codo.mem<bram_t2p>>, memref<1x2048xi8, #codo.mem<bram_t2p>>) -> ()
    %22 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    call @main_graph_node1(%21, %arg18, %22) : (memref<1x2048xi8, #codo.mem<bram_t2p>>, memref<2048x1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    call @main_graph_node0(%22, %arg1, %0) : (memref<1x1000xi8, #codo.mem<bram_t2p>>, memref<1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    return %0 : memref<1x1000xi8, #codo.mem<bram_t2p>>
  }
}

