#set = affine_set<(d0, d1) : (-d0 + 6 >= 0, -d1 + 6 >= 0)>
#set1 = affine_set<(d0) : (d0 >= 0)>
#set2 = affine_set<(d0) : (d0 - 2 >= 0)>
#set3 = affine_set<(d0, d1) : (-d0 + 13 >= 0, -d1 + 13 >= 0)>
#set4 = affine_set<(d0) : (d0 - 9 >= 0)>
#set5 = affine_set<(d0, d1) : (-d0 + 27 >= 0, -d1 + 27 >= 0)>
#set6 = affine_set<(d0) : (d0 - 16 >= 0)>
#set7 = affine_set<(d0, d1) : (-d0 + 55 >= 0, -d1 + 55 >= 0)>
#set8 = affine_set<(d0) : (d0 - 30 >= 0)>
#set9 = affine_set<(d0, d1) : (-d0 + 111 >= 0, -d1 + 111 >= 0)>
#set10 = affine_set<(d0) : (d0 - 58 >= 0)>
#set11 = affine_set<(d0, d1) : (-d0 + 223 >= 0, -d1 + 223 >= 0)>
#set12 = affine_set<(d0) : (d0 - 114 >= 0)>
module attributes {torch.debug_module_name = "MobileNet"} {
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
  func.func @main_graph_node1(%arg0: memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<1024x1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1000xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-18_i8 = arith.constant -18 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.store %c-18_i8, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1000 {
        affine.for %arg5 = 0 to 1024 {
          %0 = affine.load %arg0[%arg3, %arg5, 0, 0] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<1024x1000xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x1000xi8, #codo.mem<bram_t2p>>
        }
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node2(%arg0: memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x1xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1024 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            %0 = affine.load %arg0[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[%arg5, %arg6] : memref<1x1xi8, #codo.mem<bram_t2p>>
            %2 = affine.load %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
            %3 = arith.divui %2, %1 : i8
            affine.store %3, %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    }
    return
  }
  func.func @main_graph_node3(%arg0: memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x1xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-18_i8 = arith.constant -18 : i8
    %c7 = arith.constant 7 : index
    %c1 = arith.constant 1 : index
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1024 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            affine.store %c-18_i8, %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1024 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            affine.for %arg7 = 0 to 7 {
              affine.for %arg8 = 0 to 7 {
                %0 = affine.load %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
                %1 = arith.muli %arg5, %c7 : index
                %2 = arith.addi %arg5, %c1 : index
                %3 = arith.muli %2, %c7 : index
                %4 = arith.muli %arg6, %c7 : index
                %5 = arith.addi %arg6, %c1 : index
                %6 = arith.muli %5, %c7 : index
                %7 = arith.addi %1, %arg7 : index
                %8 = arith.addi %4, %arg8 : index
                %9 = memref.load %arg0[%arg3, %arg4, %7, %8] : memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>
                %10 = arith.cmpi ult, %7, %3 : index
                %11 = arith.select %10, %9, %c-18_i8 : i8
                %12 = arith.cmpi ult, %8, %6 : index
                %13 = arith.select %12, %11, %c-18_i8 : i8
                %14 = arith.addi %13, %0 {fastmath = #arith.fastmath<none>} : i8
                %15 = arith.subi %3, %1 : index
                %16 = arith.subi %6, %4 : index
                %17 = arith.muli %15, %16 : index
                %18 = arith.index_cast %17 : index to i64
                %19 = arith.trunci %18 : i64 to i8
                affine.store %14, %arg2[%arg3, %arg4, %arg5, %arg6] : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
                affine.store %19, %arg1[%arg3, %arg4] : memref<1x1xi8, #codo.mem<bram_t2p>>
              }
            }
          }
        }
      }
    }
    return
  }
  func.func @main_graph_node4(%arg0: memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-18_i8 = arith.constant -18 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 8 {
        affine.for %arg4 = 0 to 8 {
          affine.for %arg5 = 0 to 1024 {
            %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %0[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg3, %arg4) {
              %2 = affine.load %arg0[%arg2, %arg5, %arg3, %arg4] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
              affine.store %2, %0[] : memref<i8, #codo.mem<bram_2p>>
            }
            %1 = affine.load %0[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %1, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node5(%arg0: memref<1024x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x1x7xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 1024 {
            %3 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x1024x1x7xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 1024 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x1024x1x7xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1024xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 1024 {
                affine.store %c0_i8, %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1024x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 1024 {
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node6(%arg0: memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>, %arg1: memref<1024x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 9216 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x9x9xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 1024 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x9x9xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 9 {
        affine.for %arg5 = 0 to 9 {
          affine.for %arg6 = 0 to 1024 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x9x9xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 1024 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x1024x3x9xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1024xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 1024 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<1024xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x1024x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<bram_2p>>
                      %7 = affine.load %arg1[%arg6 + %arg7, %arg8, %arg9] : memref<1024x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<bram_t2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<1024xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<1024xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<1024xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 1024 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node7(%arg0: memref<1024x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x7xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x1x7xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x1x7xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1024xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 1024 {
                affine.store %c0_i8, %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1024x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 7 {
        affine.for %arg5 = 0 to 7 {
          affine.for %arg6 = 0 to 1024 {
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node8(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 14563 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set4(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set4(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg1[%arg6 + %arg7, %arg8, %arg9] : memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 9, %arg5 - 9] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node9(%arg0: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node10(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 14563 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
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
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg1[%arg6 + %arg7, %arg8, %arg9] : memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node11(%arg0: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node12(%arg0: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 14563 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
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
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg0[%arg6 + %arg7, %arg8, %arg9] : memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node13(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node14(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 14563 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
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
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg1[%arg6 + %arg7, %arg8, %arg9] : memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node15(%arg0: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node16(%arg0: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 14563 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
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
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg0[%arg6 + %arg7, %arg8, %arg9] : memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node17(%arg0: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x1x14xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node18(%arg0: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 14563 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x16x16xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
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
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x16xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x512x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg0[%arg6 + %arg7, %arg8, %arg9] : memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<512xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node19(%arg0: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x14xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 14 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x1x14xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x1x14xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node20(%arg0: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 25600 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set5(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set6(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set6(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg1[%arg6 + %arg7, %arg8, %arg9] : memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 16, %arg5 - 16] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node21(%arg0: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x28xi8, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x1x28xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 1 {
                %3 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x1x28xi8, #codo.mem<bram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<256x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node22(%arg0: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 25600 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x30x30xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 30 {
        affine.for %arg5 = 0 to 30 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set5(%arg4, %arg5) {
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
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x30xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg6 + %arg7, %arg8, %arg9] : memref<1x256x3x3xi8, #codo.partition<[none, none, cyclic, cyclic], [1, 1, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg1[%arg6 + %arg7, %arg8, %arg9] : memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<256xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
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
            %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
            %6 = arith.select %5, %4, %c-18_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node23(%arg0: memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 16 {
            affine.for %arg7 = 0 to 8 {
              %3 = affine.load %arg1[%arg3, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
              affine.store %3, %1[%arg3, %arg7 + %arg6 * 8, 0, %arg5] : memref<1x128x1x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 16 {
              affine.for %arg7 = 0 to 8 {
                affine.for %arg8 = 0 to 1 {
                  %3 = affine.load %1[%arg3, %arg7 + %arg6 * 8, %arg8, %arg5] : memref<1x128x1x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
                  affine.store %3, %2[%arg3, %arg7 + %arg6 * 8, %arg8, 0] : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                }
              }
            } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node24(%arg0: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 47843 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set7(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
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
          affine.if #set8(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set8(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 16 {
                affine.for %arg7 = 0 to 8 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg7 + %arg6 * 8, %arg8, %arg9] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg1[%arg7 + %arg6 * 8, %arg8, %arg9] : memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 8, %arg4 - 30, %arg5 - 30] : memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 28 {
        affine.for %arg5 = 0 to 28 {
          affine.for %arg6 = 0 to 16 {
            affine.for %arg7 = 0 to 8 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
              %6 = arith.select %5, %4, %c-18_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph_node25(%arg0: memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<128x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg2: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 51380224 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 16 {
            affine.for %arg7 = 0 to 8 {
              %3 = affine.load %arg0[%arg3, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
              affine.store %3, %1[%arg3, %arg7 + %arg6 * 8, 0, %arg5] : memref<1x128x1x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 16 {
              affine.for %arg7 = 0 to 8 {
                affine.for %arg8 = 0 to 1 {
                  %3 = affine.load %1[%arg3, %arg7 + %arg6 * 8, %arg8, %arg5] : memref<1x128x1x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
                  affine.store %3, %2[%arg3, %arg7 + %arg6 * 8, %arg8, 0] : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                }
              }
            } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 4 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<128x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {init_loop, parallel, store_loop}
    return
  }
  func.func @main_graph_node26(%arg0: memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 47843 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 58 {
        affine.for %arg5 = 0 to 58 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set7(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x58x58xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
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
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x58xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 16 {
                affine.for %arg7 = 0 to 8 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg7 + %arg6 * 8, %arg8, %arg9] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg0[%arg7 + %arg6 * 8, %arg8, %arg9] : memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 8] : memref<128xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 8, %arg4 - 2, %arg5 - 2] : memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 16 {
            affine.for %arg7 = 0 to 8 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
              %6 = arith.select %5, %4, %c-18_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph_node27(%arg0: memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x1x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 4 {
            affine.for %arg7 = 0 to 16 {
              %3 = affine.load %arg1[%arg3, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
              affine.store %3, %1[%arg3, %arg7 + %arg6 * 16, 0, %arg5] : memref<1x64x1x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 4 {
              affine.for %arg7 = 0 to 16 {
                affine.for %arg8 = 0 to 1 {
                  %3 = affine.load %1[%arg3, %arg7 + %arg6 * 16, %arg8, %arg5] : memref<1x64x1x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                  affine.store %3, %2[%arg3, %arg7 + %arg6 * 16, %arg8, 0] : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                }
              }
            } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 4 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node28(%arg0: memref<64x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [16, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 92416 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x114x114xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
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
          affine.if #set10(%arg4) {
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
            affine.if #set10(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 4 {
                affine.for %arg7 = 0 to 16 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 16] : memref<64xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg7 + %arg6 * 16, %arg8, %arg9] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg0[%arg7 + %arg6 * 16, %arg8, %arg9] : memref<64x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [16, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg7 + %arg6 * 16] : memref<64xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg7 + %arg6 * 16] : memref<64xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 16] : memref<64xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 16, %arg4 - 58, %arg5 - 58] : memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 56 {
        affine.for %arg5 = 0 to 56 {
          affine.for %arg6 = 0 to 4 {
            affine.for %arg7 = 0 to 16 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
              %6 = arith.select %5, %4, %c-18_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph_node29(%arg0: memref<64x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg1: memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 25690112 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x1x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 112 {
        affine.for %arg5 = 0 to 112 {
          affine.for %arg6 = 0 to 4 {
            affine.for %arg7 = 0 to 8 {
              %3 = affine.load %arg1[%arg3, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
              affine.store %3, %1[%arg3, %arg7 + %arg6 * 8, 0, %arg5] : memref<1x32x1x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 4 {
              affine.for %arg7 = 0 to 8 {
                affine.for %arg8 = 0 to 1 {
                  %3 = affine.load %1[%arg3, %arg7 + %arg6 * 8, %arg8, %arg5] : memref<1x32x1x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<lutram_2p>>
                  affine.store %3, %2[%arg3, %arg7 + %arg6 * 8, %arg8, 0] : memref<1x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                }
              }
            } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.store %c0_i8, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 1 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 1 {
                      affine.for %arg10 = 0 to 1 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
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
            %3 = affine.load %0[0, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
            %4 = arith.cmpi sgt, %3, %c-18_i8 : i8
            %5 = arith.select %4, %3, %c-18_i8 : i8
            affine.store %5, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node30(%arg0: memref<32x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg2: memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, depth_conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 46208 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x114x114xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 2 {
            affine.for %arg7 = 0 to 16 {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
              affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
              affine.if #set9(%arg4, %arg5) {
                %6 = affine.load %arg1[%arg3, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
              }
              %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
              affine.store %5, %0[%arg3, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x32x114x114xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
    } {init_loop, loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 114 {
        affine.for %arg5 = 0 to 114 {
          affine.for %arg6 = 0 to 2 {
            affine.for %arg7 = 0 to 16 {
              %4 = affine.load %2[%arg3, %arg7 + %arg6 * 16, 1, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
              affine.store %4, %2[%arg3, %arg7 + %arg6 * 16, 0, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
              %5 = affine.load %2[%arg3, %arg7 + %arg6 * 16, 2, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
              affine.store %5, %2[%arg3, %arg7 + %arg6 * 16, 1, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
              %6 = affine.load %0[%arg3, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x32x114x114xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
              affine.store %6, %2[%arg3, %arg7 + %arg6 * 16, 2, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 16 {
                affine.for %arg8 = 0 to 3 {
                  %4 = affine.load %3[%arg3, %arg7 + %arg6 * 16, %arg8, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                  affine.store %4, %3[%arg3, %arg7 + %arg6 * 16, %arg8, 0] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                  %5 = affine.load %3[%arg3, %arg7 + %arg6 * 16, %arg8, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                  affine.store %5, %3[%arg3, %arg7 + %arg6 * 16, %arg8, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                  %6 = affine.load %2[%arg3, %arg7 + %arg6 * 16, %arg8, %arg5] : memref<1x32x3x114xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
                  affine.store %6, %3[%arg3, %arg7 + %arg6 * 16, %arg8, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                }
              } {opted}
            } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            affine.if #set2(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<32xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 4 {
                affine.for %arg7 = 0 to 8 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 8] : memref<32xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      %6 = affine.load %3[%arg3, %arg7 + %arg6 * 8, %arg8, %arg9] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                      %7 = affine.load %arg0[%arg7 + %arg6 * 8, %arg8, %arg9] : memref<32x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>
                      %8 = arith.muli %6, %7 : i8
                      %9 = affine.load %4[%arg7 + %arg6 * 8] : memref<32xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                      %10 = arith.addi %9, %8 : i8
                      affine.store %10, %4[%arg7 + %arg6 * 8] : memref<32xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 8] : memref<32xi8, #codo.partition<[cyclic], [8]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 8, %arg4 - 2, %arg5 - 2] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 112 {
        affine.for %arg5 = 0 to 112 {
          affine.for %arg6 = 0 to 4 {
            affine.for %arg7 = 0 to 8 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
              %6 = arith.select %5, %4, %c-18_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 8, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph_node31(%arg0: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<32x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 544810 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-18_i8 = arith.constant -18 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 226 {
        affine.for %arg5 = 0 to 226 {
          affine.for %arg6 = 0 to 3 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-18_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set11(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x224x224xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x226x226xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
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
          affine.if #set12(%arg4) {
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
            affine.if #set12(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<32xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 2 {
                affine.for %arg7 = 0 to 16 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 16] : memref<32xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8, %arg9, %arg10] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg7 + %arg6 * 16, %arg8, %arg9, %arg10] : memref<32x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg7 + %arg6 * 16] : memref<32xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg7 + %arg6 * 16] : memref<32xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                      }
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 16] : memref<32xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 16, %arg4 - 114, %arg5 - 114] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 112 {
        affine.for %arg5 = 0 to 112 {
          affine.for %arg6 = 0 to 2 {
            affine.for %arg7 = 0 to 16 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-18_i8 : i8
              %6 = arith.select %5, %4, %c-18_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 16, %arg4, %arg5] : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph(%arg0: memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, %arg1: memref<1000xi8, #codo.mem<bram_t2p>>, %arg2: memref<1024x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg3: memref<1024x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg4: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg5: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg6: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg7: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg8: memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg9: memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg10: memref<256x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg11: memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg12: memref<128x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg13: memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>, %arg14: memref<64x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg15: memref<32x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg16: memref<32x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, %arg17: memref<64x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [16, 3, 3]>, #codo.mem<lutram_2p>>, %arg18: memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, %arg19: memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, %arg20: memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg21: memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg22: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg23: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg24: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg25: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg26: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg27: memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, %arg28: memref<1024x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<bram_t2p>>, %arg29: memref<1024x1000xi8, #codo.mem<bram_t2p>>) -> memref<1x1000xi8, #codo.mem<bram_t2p>> attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, top_func} {
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node31(%arg0, %arg15, %1) : (memref<1x3x224x224xi8, #codo.mem<bram_t2p>>, memref<32x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %2 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node30(%arg16, %1, %2) : (memref<32x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %3 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x112x112xi8, #codo.mem<bram_t2p>>
    call @main_graph_node29(%arg14, %2, %3) : (memref<64x32x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, memref<1x32x112x112xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x64x112x112xi8, #codo.mem<bram_t2p>>) -> ()
    %4 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node28(%arg17, %3, %4) : (memref<64x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [16, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x112x112xi8, #codo.mem<bram_t2p>>, memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %5 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node27(%arg13, %4, %5) : (memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<lutram_2p>>, memref<1x64x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %6 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node26(%arg18, %5, %6) : (memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %7 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x56x56xi8, #codo.mem<bram_t2p>>
    call @main_graph_node25(%6, %arg12, %7) : (memref<1x128x56x56xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>, memref<128x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, memref<1x128x56x56xi8, #codo.mem<bram_t2p>>) -> ()
    %8 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node24(%7, %arg19, %8) : (memref<1x128x56x56xi8, #codo.mem<bram_t2p>>, memref<128x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic], [8, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %9 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node23(%arg11, %8, %9) : (memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x128x28x28xi8, #codo.partition<[none, cyclic, none, none], [1, 8, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %10 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node22(%9, %arg20, %10) : (memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %11 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x28x28xi8, #codo.mem<bram_t2p>>
    call @main_graph_node21(%10, %arg10, %11) : (memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, memref<256x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x256x28x28xi8, #codo.mem<bram_t2p>>) -> ()
    %12 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node20(%11, %arg21, %12) : (memref<1x256x28x28xi8, #codo.mem<bram_t2p>>, memref<256x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x256x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %13 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node19(%12, %arg9, %13) : (memref<1x256x14x14xi8, #codo.mem<bram_t2p>>, memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %14 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node18(%arg22, %13, %14) : (memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %15 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node17(%14, %arg8, %15) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %16 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node16(%arg23, %15, %16) : (memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %17 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node15(%arg7, %16, %17) : (memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %18 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node14(%17, %arg24, %18) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %19 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node13(%18, %arg6, %19) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %20 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node12(%arg25, %19, %20) : (memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %21 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node11(%arg5, %20, %21) : (memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %22 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node10(%21, %arg26, %22) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %23 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x14x14xi8, #codo.mem<bram_t2p>>
    call @main_graph_node9(%arg4, %22, %23) : (memref<512x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<1x512x14x14xi8, #codo.mem<bram_t2p>>) -> ()
    %24 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node8(%23, %arg27, %24) : (memref<1x512x14x14xi8, #codo.mem<bram_t2p>>, memref<512x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %25 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node7(%arg3, %24, %25) : (memref<1024x512x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x512x7x7xi8, #codo.mem<bram_t2p>>, memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %26 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node6(%25, %arg28, %26) : (memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>, memref<1024x3x3xi8, #codo.partition<[none, cyclic, cyclic], [1, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %27 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>
    call @main_graph_node5(%arg2, %26, %27) : (memref<1024x1024x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>, memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>) -> ()
    %28 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node4(%27, %28) : (memref<1x1024x7x7xi8, #codo.mem<bram_t2p>>, memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %29 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1xi8, #codo.mem<bram_t2p>>
    %30 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node3(%28, %29, %30) : (memref<1x1024x8x8xi8, #codo.mem<bram_t2p>>, memref<1x1xi8, #codo.mem<bram_t2p>>, memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %31 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node2(%30, %29, %31) : (memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>, memref<1x1xi8, #codo.mem<bram_t2p>>, memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %32 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1000xi8, #codo.mem<bram_t2p>>
    call @main_graph_node1(%31, %arg29, %32) : (memref<1x1024x1x1xi8, #codo.mem<bram_t2p>>, memref<1024x1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    call @main_graph_node0(%32, %arg1, %0) : (memref<1x1000xi8, #codo.mem<bram_t2p>>, memref<1000xi8, #codo.mem<bram_t2p>>, memref<1x1000xi8, #codo.mem<bram_t2p>>) -> ()
    return %0 : memref<1x1000xi8, #codo.mem<bram_t2p>>
  }
}

