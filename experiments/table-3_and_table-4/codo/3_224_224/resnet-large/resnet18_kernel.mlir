#set = affine_set<(d0, d1) : (-d0 + 6 >= 0, -d1 + 6 >= 0)>
#set1 = affine_set<(d0) : (d0 - 2 >= 0)>
#set2 = affine_set<(d0) : (d0 - 7 >= 0)>
#set3 = affine_set<(d0, d1) : (-d0 + 13 >= 0, -d1 + 13 >= 0)>
#set4 = affine_set<(d0) : (d0 - 9 >= 0)>
#set5 = affine_set<(d0) : (d0 - 14 >= 0)>
#set6 = affine_set<(d0, d1) : (-d0 + 27 >= 0, -d1 + 27 >= 0)>
#set7 = affine_set<(d0) : (d0 - 16 >= 0)>
#set8 = affine_set<(d0) : (d0 - 28 >= 0)>
#set9 = affine_set<(d0, d1) : (-d0 + 55 >= 0, -d1 + 55 >= 0)>
#set10 = affine_set<(d0) : (d0 - 30 >= 0)>
#set11 = affine_set<(d0, d1) : (-d0 + 111 >= 0, -d1 + 111 >= 0)>
#set12 = affine_set<(d0, d1) : (-d0 + 223 >= 0, -d1 + 223 >= 0)>
#set13 = affine_set<(d0) : (d0 - 6 >= 0)>
module attributes {torch.debug_module_name = "ResNet"} {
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
  func.func @main_graph_node1(%arg0: memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1000xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.store %c25_i8, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.for %arg5 = 0 to 512 {
          %0 = affine.load %arg0[%arg3, %arg5, 0, 0] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<512x1000xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
        }
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node2(%arg0: memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x1xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x1x1xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 512 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            %0 = affine.load %arg0[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[%arg5, %arg6] : memref<1x1xi8, #codo.mem<bram_t2p>>
            %2 = affine.load %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
            %3 = arith.divui %2, %1 : i8
            affine.store %3, %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    }
    return
  }
  func.func @main_graph_node3(%arg0: memref<1x512x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c25_i8 = arith.constant 25 : i8
    %c7 = arith.constant 7 : index
    %c1 = arith.constant 1 : index
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 512 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            affine.store %c25_i8, %arg1[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 512 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            affine.for %arg7 = 0 to 7 {
              affine.for %arg8 = 0 to 7 {
                %0 = affine.load %arg1[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
                %1 = arith.muli %arg5, %c7 : index
                %2 = arith.addi %arg5, %c1 : index
                %3 = arith.muli %2, %c7 : index
                %4 = arith.muli %arg6, %c7 : index
                %5 = arith.addi %arg6, %c1 : index
                %6 = arith.muli %5, %c7 : index
                %7 = arith.addi %1, %arg7 : index
                %8 = arith.addi %4, %arg8 : index
                %9 = memref.load %arg0[%arg3, %arg4, %7, %8] : memref<1x512x8x8xi8, #codo.mem<bram_t2p>>
                %10 = arith.cmpi ult, %7, %3 : index
                %11 = arith.select %10, %9, %c25_i8 : i8
                %12 = arith.cmpi ult, %8, %6 : index
                %13 = arith.select %12, %11, %c25_i8 : i8
                %14 = arith.addi %13, %0 {fastmath = #arith.fastmath<none>} : i8
                %15 = arith.subi %3, %1 : index
                %16 = arith.subi %6, %4 : index
                %17 = arith.muli %15, %16 : index
                %18 = arith.index_cast %17 : index to i64
                %19 = arith.trunci %18 : i64 to i8
                affine.store %14, %arg1[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
                affine.store %19, %arg2[%arg3, %arg4] : memref<1x1xi8, #codo.mem<bram_t2p>>
              }
            }
          }
        }
      }
    }
    return
  }
  func.func @main_graph_node4(%arg0: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x8x8xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 512 {
        affine.for %arg4 = 0 to 8 {
          affine.for %arg5 = 0 to 8 {
            %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %0[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %2 = affine.load %arg0[%arg2, %arg3, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              affine.store %2, %0[] : memref<i8, #codo.mem<bram_2p>>
            }
            %1 = affine.load %0[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %1, %arg1[%arg2, %arg3, %arg4, %arg5] : memref<1x512x8x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    }
    return
  }
  func.func @main_graph_node5(%arg0: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node6(%arg0: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2359296 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 512 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node7(%arg0: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2359296 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node8(%arg0: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node9(%arg0: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node10(%arg0: memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x14xi8, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %2 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x256x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 1 {
                %2 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x256x1x14xi8, #codo.mem<bram_2p>>
                affine.store %2, %1[%arg3, %arg6, %arg7, 0] : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %2[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %4 = affine.load %1[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %5 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %6 = arith.muli %4, %5 : i8
                        %7 = affine.load %2[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %8 = arith.addi %7, %6 : i8
                        affine.store %8, %2[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %3 = affine.load %2[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 7, %arg5 - 7] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node11(%arg0: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2359296 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 512 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x9x9xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node12(%arg0: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3728270 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set4(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set4(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 9, %arg5 - 9] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node13(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node14(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node15(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1864135 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node16(%arg0: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1864135 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node17(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node18(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node19(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x28xi8, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %2 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x128x1x28xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set5(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 1 {
                %2 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x128x1x28xi8, #codo.mem<bram_2p>>
                affine.store %2, %1[%arg3, %arg6, %arg7, 0] : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set5(%arg5) {
              %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 4 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %4 = affine.load %1[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %5 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %6 = arith.muli %4, %5 : i8
                        %7 = affine.load %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %8 = arith.addi %7, %6 : i8
                        affine.store %8, %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %3 = affine.load %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 14, %arg5 - 14] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node20(%arg0: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1864135 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node21(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3276800 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set7(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set7(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 4 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 16, %arg5 - 16] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node22(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node23(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node24(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1638400 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node25(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1638400 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node26(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node27(%arg0: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node28(%arg0: memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x1x56xi8, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %2 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x64x1x56xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set8(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 1 {
                %2 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x64x1x56xi8, #codo.mem<bram_2p>>
                affine.store %2, %1[%arg3, %arg6, %arg7, 0] : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set8(%arg5) {
              %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %4 = affine.load %1[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %5 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = arith.muli %4, %5 : i8
                        %7 = affine.load %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %8 = arith.addi %7, %6 : i8
                        affine.store %8, %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %3 = affine.load %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 28, %arg5 - 28] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node29(%arg0: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1638400 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 128 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x30x30xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node30(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 3061987 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set10(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set10(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 30, %arg5 - 30] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node31(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node32(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node33(%arg0: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1530993 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node34(%arg0: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1530993 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node35(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node36(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c25_i8 = arith.constant 25 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c25_i8 : i8
            %4 = arith.select %3, %2, %c25_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node37(%arg0: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1530993 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node38(%arg0: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1530993 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 2 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c25_i8 : i8
            %6 = arith.select %5, %4, %c25_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node39(%arg0: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node40(%arg0: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 64 {
        affine.for %arg4 = 0 to 114 {
          affine.for %arg5 = 0 to 114 {
            %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %1[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set11(%arg4, %arg5) {
              %3 = affine.load %arg0[%arg2, %arg3, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
              affine.store %3, %1[] : memref<i8, #codo.mem<bram_2p>>
            }
            %2 = affine.load %1[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %2, %0[%arg2, %arg3, %arg4, %arg5] : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    }
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 56 {
        affine.for %arg4 = 0 to 56 {
          affine.for %arg5 = 0 to 64 {
            affine.store %c25_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 64 {
        affine.for %arg4 = 0 to 56 {
          affine.for %arg5 = 0 to 56 {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 3 {
                %1 = affine.load %0[%arg2, %arg3, %arg4 * 2 + %arg6, %arg5 * 2 + %arg7] : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
                %2 = affine.load %arg1[%arg2, %arg3, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
                %3 = arith.maxsi %2, %1 : i8
                affine.store %3, %arg1[%arg2, %arg3, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
              }
            }
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node41(%arg0: memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 64 {
        affine.for %arg4 = 0 to 112 {
          affine.for %arg5 = 0 to 112 {
            affine.store %c25_i8, %0[%arg2, %arg3, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 112 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 112 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 2 {
                affine.for %arg8 = 0 to 32 {
                  %1 = affine.load %arg0[%arg2, %arg8 + %arg7 * 32, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                  %2 = affine.load %0[%arg2, %arg8 + %arg7 * 32, %arg3, %arg5] : memref<1x64x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                  %3 = arith.maxsi %2, %1 : i8
                  affine.store %3, %0[%arg2, %arg8 + %arg7 * 32, %arg3, %arg5] : memref<1x64x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
          } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {conv_guided_opt, loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 64 {
        affine.for %arg4 = 0 to 112 {
          affine.for %arg5 = 0 to 112 {
            %1 = affine.load %0[0, %arg3, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
            %2 = arith.cmpi sgt, %1, %c25_i8 : i8
            %3 = arith.select %2, %1, %c25_i8 : i8
            affine.store %3, %arg1[%arg2, %arg3, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node42(%arg0: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<64x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [32, 3, 7, 7]>, #codo.mem<lutram_2p>>, %arg2: memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 207281 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c25_i8 = arith.constant 25 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x3x230x230xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 230 {
        affine.for %arg5 = 0 to 230 {
          affine.for %arg6 = 0 to 3 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c25_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set12(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x224x224xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x230x230xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 230 {
        affine.for %arg5 = 0 to 230 {
          affine.for %arg6 = 0 to 3 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %5 = affine.load %1[%arg3, %arg6, 3, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %6 = affine.load %1[%arg3, %arg6, 4, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %6, %1[%arg3, %arg6, 3, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %7 = affine.load %1[%arg3, %arg6, 5, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %7, %1[%arg3, %arg6, 4, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %8 = affine.load %1[%arg3, %arg6, 6, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            affine.store %8, %1[%arg3, %arg6, 5, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
            %9 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x230x230xi8, #codo.mem<bram_t2p>>
            affine.store %9, %1[%arg3, %arg6, 6, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
          } {lb_loop}
          affine.if #set13(%arg4) {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 7 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %5 = affine.load %2[%arg3, %arg6, %arg7, 3] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, 4] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %6, %2[%arg3, %arg6, %arg7, 3] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %7 = affine.load %2[%arg3, %arg6, %arg7, 5] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %7, %2[%arg3, %arg6, %arg7, 4] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %8 = affine.load %2[%arg3, %arg6, %arg7, 6] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                affine.store %8, %2[%arg3, %arg6, %arg7, 5] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                %9 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x3x7x230xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 7, 1]>, #codo.mem<lutram_2p>>
                affine.store %9, %2[%arg3, %arg6, %arg7, 6] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set13(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.partition<[cyclic], [32]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 2 {
                affine.for %arg7 = 0 to 32 {
                  affine.store %c0_i8, %3[%arg7 + %arg6 * 32] : memref<64xi8, #codo.partition<[cyclic], [32]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 7 {
                      affine.for %arg10 = 0 to 7 {
                        %5 = affine.load %2[%arg3, %arg8, %arg9, %arg10] : memref<1x3x7x7xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 7, 7]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg7 + %arg6 * 32, %arg8, %arg9, %arg10] : memref<64x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [32, 3, 7, 7]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg7 + %arg6 * 32] : memref<64xi8, #codo.partition<[cyclic], [32]>, #codo.mem<lutram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg7 + %arg6 * 32] : memref<64xi8, #codo.partition<[cyclic], [32]>, #codo.mem<lutram_2p>>
                      }
                    }
                  }
                  %4 = affine.load %3[%arg7 + %arg6 * 32] : memref<64xi8, #codo.partition<[cyclic], [32]>, #codo.mem<lutram_2p>>
                  affine.store %4, %arg2[%arg3, %arg7 + %arg6 * 32, %arg4 - 6, %arg5 - 6] : memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph(%arg0: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg3: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg4: memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg5: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg6: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg7: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg8: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg9: memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg10: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg11: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg12: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg13: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg14: memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg15: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg16: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg17: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg18: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg19: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg20: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg21: memref<64x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [32, 3, 7, 7]>, #codo.mem<lutram_2p>>, %arg22: memref<512x1000xi8, #codo.mem<bram_t2p>>) -> memref<1x1000xi8, #codo.mem<bram_t2p>> attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, top_func} {
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node42(%arg0, %arg21, %1) : (memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, memref<64x3x7x7xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [32, 3, 7, 7]>, #codo.mem<lutram_2p>>, memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    call @main_graph_node41(%1, %2) : (memref<1x64x224x224xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) -> ()
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node40(%2, %3) : (memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    %5 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node39(%3, %4, %5) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %6 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node38(%arg20, %5, %6) : (memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %7 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node37(%arg19, %6, %7) : (memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %8 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node36(%7, %4, %8) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %9 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    %10 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node35(%8, %9, %10) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %11 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node34(%arg18, %10, %11) : (memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %12 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node33(%arg17, %11, %12) : (memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %13 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node32(%12, %9, %13) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %14 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    %15 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node31(%13, %14, %15) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %16 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node30(%15, %arg16, %16) : (memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %17 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node29(%arg15, %16, %17) : (memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %18 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node28(%arg14, %14, %18) : (memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, memref<1x64x56x56xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %19 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node27(%17, %18, %19) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %20 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    %21 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node26(%19, %20, %21) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %22 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node25(%21, %arg13, %22) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %23 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node24(%22, %arg12, %23) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %24 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node23(%23, %20, %24) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %25 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    %26 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node22(%24, %25, %26) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %27 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node21(%26, %arg11, %27) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %28 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node20(%arg10, %27, %28) : (memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %29 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node19(%25, %arg9, %29) : (memref<1x128x28x28xi8, #codo.mem<bram_t2p>>, memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %30 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node18(%28, %29, %30) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %31 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    %32 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node17(%30, %31, %32) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %33 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node16(%arg8, %32, %33) : (memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %34 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node15(%33, %arg7, %34) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %35 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node14(%34, %31, %35) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %36 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    %37 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node13(%35, %36, %37) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %38 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node12(%arg6, %37, %38) : (memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %39 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node11(%arg5, %38, %39) : (memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %40 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node10(%arg4, %36, %40) : (memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %41 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node9(%39, %40, %41) : (memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %42 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    %43 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node8(%41, %42, %43) : (memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %44 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node7(%arg3, %43, %44) : (memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %45 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node6(%arg2, %44, %45) : (memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %46 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node5(%45, %42, %46) : (memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %47 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node4(%46, %47) : (memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x512x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %48 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1xi8, #codo.mem<bram_t2p>>
    %49 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node3(%47, %49, %48) : (memref<1x512x8x8xi8, #codo.mem<bram_t2p>>, memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, memref<1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %50 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node2(%49, %48, %50) : (memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, memref<1x1xi8, #codo.mem<bram_t2p>>, memref<1x512x1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %51 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    call @main_graph_node1(%50, %arg22, %51) : (memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, memref<512x1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    call @main_graph_node0(%51, %arg1, %0) : (memref<1x1000xi8, #codo.mem<bram_t2p>>, memref<1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    return %0 : memref<1x1000xi8, #codo.mem<bram_t2p>>
  }
}

