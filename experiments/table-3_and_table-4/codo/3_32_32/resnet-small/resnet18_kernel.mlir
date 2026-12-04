#set = affine_set<(d0, d1) : (-d0 + 3 >= 0, -d1 + 3 >= 0)>
#set1 = affine_set<(d0) : (d0 - 2 >= 0)>
#set2 = affine_set<(d0) : (d0 - 4 >= 0)>
#set3 = affine_set<(d0, d1) : (-d0 + 7 >= 0, -d1 + 7 >= 0)>
#set4 = affine_set<(d0) : (d0 - 6 >= 0)>
#set5 = affine_set<(d0) : (d0 - 8 >= 0)>
#set6 = affine_set<(d0, d1) : (-d0 + 15 >= 0, -d1 + 15 >= 0)>
#set7 = affine_set<(d0) : (d0 - 10 >= 0)>
#set8 = affine_set<(d0) : (d0 - 16 >= 0)>
#set9 = affine_set<(d0, d1) : (-d0 + 31 >= 0, -d1 + 31 >= 0)>
#set10 = affine_set<(d0) : (d0 - 18 >= 0)>
module attributes {torch.debug_module_name = "ResNet"} {
  ml_program.global private mutable @global_seed(dense<0> : tensor<i64>) : tensor<i64>
  func.func @main_graph_node0(%arg0: memref<1x10xi8, #codo.mem<bram_t2p>>, %arg1: memref<10xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x10xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        %0 = affine.load %arg0[0, %arg4] : memref<1x10xi8, #codo.mem<bram_t2p>>
        %1 = affine.load %arg1[%arg4] : memref<10xi8, #codo.mem<bram_t2p>>
        %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
        affine.store %2, %arg2[%arg3, %arg4] : memref<1x10xi8, #codo.mem<bram_t2p>>
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node1(%arg0: memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x10xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x10xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.store %c0_i8, %arg2[%arg3, %arg4] : memref<1x10xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 512 {
          %0 = affine.load %arg0[%arg3, %arg5, 0, 0] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<512x10xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x10xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x10xi8, #codo.mem<bram_t2p>>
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
  func.func @main_graph_node3(%arg0: memref<1x512x5x5xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c0_i8 = arith.constant 0 : i8
    %c4 = arith.constant 4 : index
    %c1 = arith.constant 1 : index
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 512 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            affine.store %c0_i8, %arg1[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 512 {
        affine.for %arg5 = 0 to 1 {
          affine.for %arg6 = 0 to 1 {
            affine.for %arg7 = 0 to 4 {
              affine.for %arg8 = 0 to 4 {
                %0 = affine.load %arg1[%arg3, %arg4, %arg5, %arg6] : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
                %1 = arith.muli %arg5, %c4 : index
                %2 = arith.addi %arg5, %c1 : index
                %3 = arith.muli %2, %c4 : index
                %4 = arith.muli %arg6, %c4 : index
                %5 = arith.addi %arg6, %c1 : index
                %6 = arith.muli %5, %c4 : index
                %7 = arith.addi %1, %arg7 : index
                %8 = arith.addi %4, %arg8 : index
                %9 = memref.load %arg0[%arg3, %arg4, %7, %8] : memref<1x512x5x5xi8, #codo.mem<bram_t2p>>
                %10 = arith.cmpi ult, %7, %3 : index
                %11 = arith.select %10, %9, %c0_i8 : i8
                %12 = arith.cmpi ult, %8, %6 : index
                %13 = arith.select %12, %11, %c0_i8 : i8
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
  func.func @main_graph_node4(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x5x5xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 512 {
        affine.for %arg4 = 0 to 5 {
          affine.for %arg5 = 0 to 5 {
            %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %0[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %2 = affine.load %arg0[%arg2, %arg3, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              affine.store %2, %0[] : memref<i8, #codo.mem<bram_2p>>
            }
            %1 = affine.load %0[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %1, %arg1[%arg2, %arg3, %arg4, %arg5] : memref<1x512x5x5xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    }
    return
  }
  func.func @main_graph_node5(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4 {
        affine.for %arg5 = 0 to 4 {
          affine.for %arg6 = 0 to 512 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node6(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1048576 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 6 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 6 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node7(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1048576 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 6 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 6 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4 {
        affine.for %arg5 = 0 to 4 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node8(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4 {
        affine.for %arg5 = 0 to 4 {
          affine.for %arg6 = 0 to 512 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node9(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4 {
        affine.for %arg5 = 0 to 4 {
          affine.for %arg6 = 0 to 512 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node10(%arg0: memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 8388608 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x8xi8, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %2 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x256x1x8xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set2(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 1 {
                %2 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x256x1x8xi8, #codo.mem<bram_2p>>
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
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 4, %arg5 - 4] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node11(%arg0: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, %arg1: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1048576 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 6 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 6 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x6x6xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %5, %2[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 32 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %5 = affine.load %2[%arg3, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node12(%arg0: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1456355 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set4(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 6, %arg5 - 6] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4 {
        affine.for %arg5 = 0 to 4 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node13(%arg0: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node14(%arg0: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node15(%arg0: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 728177 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node16(%arg0: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 728177 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node17(%arg0: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node18(%arg0: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node19(%arg0: memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 8388608 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x16xi8, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %2 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x128x1x16xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set5(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 1 {
                %2 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x128x1x16xi8, #codo.mem<bram_2p>>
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
                        %5 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>
                        %6 = arith.muli %4, %5 : i8
                        %7 = affine.load %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %8 = arith.addi %7, %6 : i8
                        affine.store %8, %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %3 = affine.load %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 8, %arg5 - 8] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node20(%arg0: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 728177 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set3(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 10 {
        affine.for %arg5 = 0 to 10 {
          affine.for %arg6 = 0 to 256 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x10x10xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x10xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node21(%arg0: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1179648 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set7(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 10, %arg5 - 10] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 8 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node22(%arg0: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node23(%arg0: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node24(%arg0: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 589824 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node25(%arg0: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 589824 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node26(%arg0: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node27(%arg0: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node28(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, special_node, tripcount = 8388608 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x1x32xi8, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %2 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x64x1x32xi8, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set8(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 1 {
                %2 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x64x1x32xi8, #codo.mem<bram_2p>>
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
                        %5 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>
                        %6 = arith.muli %4, %5 : i8
                        %7 = affine.load %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %8 = arith.addi %7, %6 : i8
                        affine.store %8, %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %3 = affine.load %2[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 16, %arg5 - 16] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node29(%arg0: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, %arg1: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 589824 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 18 {
        affine.for %arg5 = 0 to 18 {
          affine.for %arg6 = 0 to 128 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x18x18xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x18xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node30(%arg0: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 1052216 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set10(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 18, %arg5 - 18] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 16 {
        affine.for %arg5 = 0 to 16 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node31(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node32(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node33(%arg0: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 526108 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %5 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node34(%arg0: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 526108 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node35(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node36(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c0_i8 = arith.constant 0 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg1[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
            %3 = arith.cmpi sgt, %2, %c0_i8 : i8
            %4 = arith.select %3, %2, %c0_i8 : i8
            affine.store %4, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node37(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 526108 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %5 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              affine.store %5, %3[] : memref<i8, #codo.mem<bram_2p>>
            }
            %4 = affine.load %3[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %3 = affine.load %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %1[%arg3, %arg6, 0, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %1[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
            affine.store %5, %1[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %3 = affine.load %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %3, %2[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %4 = affine.load %2[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %2[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                        %6 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = arith.muli %5, %6 : i8
                        %8 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %9 = arith.addi %8, %7 : i8
                        affine.store %9, %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %4 = affine.load %3[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %4, %arg2[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node38(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 526108 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x34x34xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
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
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 32, %arg9, %arg10] : memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<64xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node39(%arg0: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %0 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %0, %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %1 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            affine.store %1, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {conv_guided_opt}
    return
  }
  func.func @main_graph_node40(%arg0: memref<64x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg1: memref<1x3x32x32xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 24661 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x3x34x34xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 3 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c0_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x3x32x32xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x34x34xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 34 {
        affine.for %arg5 = 0 to 34 {
          affine.for %arg6 = 0 to 3 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x34x34xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
          } {lb_loop}
          affine.if #set1(%arg4) {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x3x3x34xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<lutram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<64xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 64 {
                affine.for %arg7 = 0 to 1 {
                  affine.store %c0_i8, %4[%arg6 + %arg7] : memref<64xi8, #codo.mem<bram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8, %arg9, %arg10] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6 + %arg7, %arg8, %arg9, %arg10] : memref<64x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6 + %arg7] : memref<64xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6 + %arg7] : memref<64xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                  %5 = affine.load %4[%arg6 + %arg7] : memref<64xi8, #codo.mem<bram_2p>>
                  affine.store %5, %1[%arg3, %arg6 + %arg7, %arg4 - 2, %arg5 - 2] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 32 {
        affine.for %arg5 = 0 to 32 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c0_i8 : i8
            %6 = arith.select %5, %4, %c0_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph(%arg0: memref<1x3x32x32xi8, #codo.mem<bram_t2p>>, %arg1: memref<10xi8, #codo.mem<bram_t2p>>, %arg2: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg3: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg4: memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg5: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg6: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg7: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg8: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg9: memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, %arg10: memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg11: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, %arg12: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg13: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg14: memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, %arg15: memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg16: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg17: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg18: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg19: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg20: memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, %arg21: memref<64x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg22: memref<512x10xi8, #codo.mem<bram_t2p>>) -> memref<1x10xi8, #codo.mem<bram_t2p>> attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, top_func} {
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x10xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node40(%arg21, %arg0, %1) : (memref<64x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x3x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node39(%1, %2, %3) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %4 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node38(%3, %arg20, %4) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %5 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node37(%4, %arg19, %5) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %6 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node36(%5, %2, %6) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %7 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    %8 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node35(%6, %7, %8) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %9 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node34(%arg18, %8, %9) : (memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %10 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node33(%arg17, %9, %10) : (memref<64x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %11 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node32(%10, %7, %11) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %12 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    %13 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x32x32xi8, #codo.mem<bram_t2p>>
    call @main_graph_node31(%11, %12, %13) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>) -> ()
    %14 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node30(%arg16, %13, %14) : (memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %15 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node29(%14, %arg15, %15) : (memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %16 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node28(%12, %arg14, %16) : (memref<1x64x32x32xi8, #codo.mem<bram_t2p>>, memref<128x64x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<lutram_2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %17 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node27(%15, %16, %17) : (memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %18 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    %19 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node26(%17, %18, %19) : (memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %20 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node25(%19, %arg13, %20) : (memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %21 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node24(%arg12, %20, %21) : (memref<128x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %22 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node23(%21, %18, %22) : (memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %23 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    %24 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x16x16xi8, #codo.mem<bram_t2p>>
    call @main_graph_node22(%22, %23, %24) : (memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>) -> ()
    %25 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node21(%arg11, %24, %25) : (memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %26 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node20(%25, %arg10, %26) : (memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %27 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node19(%arg9, %23, %27) : (memref<256x128x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x128x16x16xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %28 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node18(%26, %27, %28) : (memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %29 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    %30 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node17(%28, %29, %30) : (memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %31 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node16(%arg8, %30, %31) : (memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %32 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node15(%arg7, %31, %32) : (memref<256x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %33 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node14(%32, %29, %33) : (memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %34 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    %35 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x8x8xi8, #codo.mem<bram_t2p>>
    call @main_graph_node13(%33, %34, %35) : (memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>) -> ()
    %36 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node12(%arg6, %35, %36) : (memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %37 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node11(%36, %arg5, %37) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %38 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node10(%arg4, %34, %38) : (memref<512x256x1x1xi8, #codo.partition<[none, cyclic, none, none], [1, 32, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x256x8x8xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %39 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node9(%37, %38, %39) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %40 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    %41 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node8(%39, %40, %41) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %42 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node7(%41, %arg3, %42) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %43 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node6(%42, %arg2, %43) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 32, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %44 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x4x4xi8, #codo.mem<bram_t2p>>
    call @main_graph_node5(%43, %40, %44) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x4x4xi8, #codo.mem<bram_t2p>>) -> ()
    %45 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x5x5xi8, #codo.mem<bram_t2p>>
    call @main_graph_node4(%44, %45) : (memref<1x512x4x4xi8, #codo.mem<bram_t2p>>, memref<1x512x5x5xi8, #codo.mem<bram_t2p>>) -> ()
    %46 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1xi8, #codo.mem<bram_t2p>>
    %47 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node3(%45, %47, %46) : (memref<1x512x5x5xi8, #codo.mem<bram_t2p>>, memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, memref<1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %48 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x512x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node2(%47, %46, %48) : (memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, memref<1x1xi8, #codo.mem<bram_t2p>>, memref<1x512x1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %49 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x10xi8, #codo.mem<bram_t2p>>
    call @main_graph_node1(%48, %arg22, %49) : (memref<1x512x1x1xi8, #codo.mem<bram_t2p>>, memref<512x10xi8, #codo.mem<bram_t2p>>, memref<1x10xi8, #codo.mem<bram_t2p>>) -> ()
    call @main_graph_node0(%49, %arg1, %0) : (memref<1x10xi8, #codo.mem<bram_t2p>>, memref<10xi8, #codo.mem<bram_t2p>>, memref<1x10xi8, #codo.mem<bram_t2p>>) -> ()
    return %0 : memref<1x10xi8, #codo.mem<bram_t2p>>
  }
}

