#set = affine_set<(d0) : (d0 - 19 >= 0)>
#set1 = affine_set<(d0) : (d0 - 5 >= 0)>
#set2 = affine_set<(d0, d1) : (-d0 + 19 >= 0, -d1 + 5 >= 0)>
#set3 = affine_set<(d0) : (d0 - 2 >= 0)>
#set4 = affine_set<(d0, d1) : (-d0 + 39 >= 0, -d1 + 11 >= 0)>
#set5 = affine_set<(d0, d1) : (-d0 + 79 >= 0, -d1 + 23 >= 0)>
#set6 = affine_set<(d0, d1) : (-d0 + 159 >= 0, -d1 + 47 >= 0)>
#set7 = affine_set<(d0, d1) : (-d0 + 319 >= 0, -d1 + 95 >= 0)>
#set8 = affine_set<(d0, d1) : (-d0 + 639 >= 0, -d1 + 191 >= 0)>
#set9 = affine_set<(d0, d1) : (-d0 + 1279 >= 0, -d1 + 383 >= 0)>
module attributes {torch.debug_module_name = "YOLO"} {
  ml_program.global private mutable @global_seed(dense<0> : tensor<i64>) : tensor<i64>
  func.func @main_graph_node0(%arg0: memref<1x1470xi8, #codo.mem<bram_t2p>>, %arg1: memref<1470xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1470xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1470 {
        %0 = affine.load %arg0[0, %arg4] : memref<1x1470xi8, #codo.mem<bram_t2p>>
        %1 = affine.load %arg1[%arg4] : memref<1470xi8, #codo.mem<bram_t2p>>
        %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
        affine.store %2, %arg2[%arg3, %arg4] : memref<1x1470xi8, #codo.mem<bram_t2p>>
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node1(%arg0: memref<1x4096xi8, #codo.mem<bram_t2p>>, %arg1: memref<4096x1470xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x1470xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1470 {
        affine.store %c-67_i8, %arg2[%arg3, %arg4] : memref<1x1470xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1470 {
        affine.for %arg5 = 0 to 4096 {
          %0 = affine.load %arg0[%arg3, %arg5] : memref<1x4096xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<4096x1470xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x1470xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x1470xi8, #codo.mem<bram_t2p>>
        }
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node2(%arg0: memref<1x4096xi8, #codo.mem<bram_t2p>>, %arg1: memref<4096xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x4096xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, inline} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4096 {
        %0 = affine.load %arg0[0, %arg4] : memref<1x4096xi8, #codo.mem<bram_t2p>>
        %1 = affine.load %arg1[%arg4] : memref<4096xi8, #codo.mem<bram_t2p>>
        %2 = arith.addi %0, %1 {fastmath = #arith.fastmath<none>} : i8
        %3 = arith.cmpi sgt, %2, %c-67_i8 : i8
        %4 = arith.select %3, %2, %c-67_i8 : i8
        affine.store %4, %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.mem<bram_t2p>>
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node3(%arg0: memref<1x256x1x1xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x4096xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x4096xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4096 {
        affine.store %c-67_i8, %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.mem<bram_t2p>>
      } {parallel, point}
    } {parallel, point}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 4096 {
        affine.for %arg5 = 0 to 256 {
          %0 = affine.load %arg0[%arg3, %arg5, 0, 0] : memref<1x256x1x1xi8, #codo.mem<bram_t2p>>
          %1 = affine.load %arg1[%arg5, %arg4] : memref<256x4096xi8, #codo.mem<bram_t2p>>
          %2 = affine.load %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.mem<bram_t2p>>
          %3 = arith.muli %0, %1 : i8
          %4 = arith.addi %2, %3 : i8
          affine.store %4, %arg2[%arg3, %arg4] : memref<1x4096xi8, #codo.mem<bram_t2p>>
        }
      } {parallel}
    } {parallel}
    return
  }
  func.func @main_graph_node4(%arg0: memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x1x1xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 262144 : i64, unbalanced} {
    %c0_i8 = arith.constant 0 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 20 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 1024 {
            %2 = affine.load %0[%arg3, %arg6, 1, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %2, %0[%arg3, %arg6, 0, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %3 = affine.load %0[%arg3, %arg6, 2, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %3, %0[%arg3, %arg6, 1, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %4 = affine.load %0[%arg3, %arg6, 3, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %0[%arg3, %arg6, 2, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %0[%arg3, %arg6, 4, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, 3, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, 5, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %6, %0[%arg3, %arg6, 4, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %7 = affine.load %0[%arg3, %arg6, 6, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %7, %0[%arg3, %arg6, 5, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %8 = affine.load %0[%arg3, %arg6, 7, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %8, %0[%arg3, %arg6, 6, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %9 = affine.load %0[%arg3, %arg6, 8, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %9, %0[%arg3, %arg6, 7, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %10 = affine.load %0[%arg3, %arg6, 9, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %10, %0[%arg3, %arg6, 8, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %11 = affine.load %0[%arg3, %arg6, 10, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %11, %0[%arg3, %arg6, 9, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %12 = affine.load %0[%arg3, %arg6, 11, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %12, %0[%arg3, %arg6, 10, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %13 = affine.load %0[%arg3, %arg6, 12, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %13, %0[%arg3, %arg6, 11, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %14 = affine.load %0[%arg3, %arg6, 13, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %14, %0[%arg3, %arg6, 12, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %15 = affine.load %0[%arg3, %arg6, 14, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %15, %0[%arg3, %arg6, 13, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %16 = affine.load %0[%arg3, %arg6, 15, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %16, %0[%arg3, %arg6, 14, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %17 = affine.load %0[%arg3, %arg6, 16, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %17, %0[%arg3, %arg6, 15, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %18 = affine.load %0[%arg3, %arg6, 17, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %18, %0[%arg3, %arg6, 16, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %19 = affine.load %0[%arg3, %arg6, 18, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %19, %0[%arg3, %arg6, 17, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %20 = affine.load %0[%arg3, %arg6, 19, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            affine.store %20, %0[%arg3, %arg6, 18, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
            %21 = affine.load %arg0[%arg3, %arg6 floordiv 0, 0, 0] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
            affine.store %21, %0[%arg3, %arg6, 19, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set(%arg4) {
            affine.for %arg6 = 0 to 1024 {
              affine.for %arg7 = 0 to 20 {
                %2 = affine.load %1[%arg3, %arg6, %arg7, 1] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                affine.store %2, %1[%arg3, %arg6, %arg7, 0] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                %3 = affine.load %1[%arg3, %arg6, %arg7, 2] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                affine.store %3, %1[%arg3, %arg6, %arg7, 1] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                %4 = affine.load %1[%arg3, %arg6, %arg7, 3] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                affine.store %4, %1[%arg3, %arg6, %arg7, 2] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                %5 = affine.load %1[%arg3, %arg6, %arg7, 4] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg7, 3] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                %6 = affine.load %1[%arg3, %arg6, %arg7, 5] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                affine.store %6, %1[%arg3, %arg6, %arg7, 4] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                %7 = affine.load %0[%arg3, %arg6, %arg7, %arg5] : memref<1x1024x20x6xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 20, 1]>, #codo.mem<bram_2p>>
                affine.store %7, %1[%arg3, %arg6, %arg7, 5] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set1(%arg5) {
              %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 256 {
                  affine.for %arg8 = 0 to 4 {
                    affine.for %arg9 = 0 to 20 {
                      affine.for %arg10 = 0 to 6 {
                        %4 = affine.load %1[%arg3, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<1x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<lutram_2p>>
                        %5 = affine.load %arg1[%arg6, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<256x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<bram_t2p>>
                        %6 = arith.muli %4, %5 : i8
                        %7 = affine.load %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %8 = arith.addi %7, %6 : i8
                        affine.store %8, %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %3 = affine.load %2[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %3, %arg2[%arg3, %arg6, %arg4 - 19, %arg5 - 19] : memref<1x256x1x1xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    return
  }
  func.func @main_graph_node5(%arg0: memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>, %arg1: memref<1024x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 20505486 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x22x8xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 22 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 1024 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set2(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x22x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 22 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 1024 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x22x8xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 1024 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x1024x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1024xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 1024 {
                affine.store %c0_i8, %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 64 {
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 16, %arg9, %arg10] : memref<1024x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 20 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 1024 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node6(%arg0: memref<1x512x20x6xi8, #codo.mem<bram_t2p>>, %arg1: memref<1024x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 10252743 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x22x8xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 22 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set2(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x22x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 22 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x22x8xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1024xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 1024 {
                affine.store %c0_i8, %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 64 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1024x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<1024xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 20 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 1024 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node7(%arg0: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x512x20x6xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x20x6xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 5126371 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x22x8xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 22 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 512 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set2(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x22x8xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 22 {
        affine.for %arg5 = 0 to 8 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x512x22x8xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 512 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x512x3x8xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 128 {
                  affine.for %arg8 = 0 to 4 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<1x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 4, %arg9, %arg10] : memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 20 {
        affine.for %arg5 = 0 to 6 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node8(%arg0: memref<1x512x40x12xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x512x20x6xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 20 {
        affine.for %arg4 = 0 to 6 {
          affine.for %arg5 = 0 to 512 {
            affine.store %c-67_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 20 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 6 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 512 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x512x40x12xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node9(%arg0: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x256x40x12xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x512x40x12xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 8563370 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x42x14xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 42 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set4(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x256x40x12xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x42x14xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x40x12xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 42 {
        affine.for %arg5 = 0 to 14 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x256x42x14xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 256 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x256x3x14xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<512xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 512 {
                affine.store %c0_i8, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 32 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<512xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x512x40x12xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 40 {
        affine.for %arg5 = 0 to 12 {
          affine.for %arg6 = 0 to 512 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x512x40x12xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x512x40x12xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node10(%arg0: memref<1x256x80x24xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x256x40x12xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 40 {
        affine.for %arg4 = 0 to 12 {
          affine.for %arg5 = 0 to 256 {
            affine.store %c-67_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x256x40x12xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 40 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 12 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 256 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x256x80x24xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x40x12xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x256x40x12xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node11(%arg0: memref<1x128x80x24xi8, #codo.mem<bram_t2p>>, %arg1: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg2: memref<1x256x80x24xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 7762375 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x82x26xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 82 {
        affine.for %arg5 = 0 to 26 {
          affine.for %arg6 = 0 to 128 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set5(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x80x24xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x82x26xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x80x24xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 82 {
        affine.for %arg5 = 0 to 26 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x128x82x26xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 128 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x128x3x26xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<256xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 256 {
                affine.store %c0_i8, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 16 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<256xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x256x80x24xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 80 {
        affine.for %arg5 = 0 to 24 {
          affine.for %arg6 = 0 to 256 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x256x80x24xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x256x80x24xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node12(%arg0: memref<1x128x160x48xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x128x80x24xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 80 {
        affine.for %arg4 = 0 to 24 {
          affine.for %arg5 = 0 to 128 {
            affine.store %c-67_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x128x80x24xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 80 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 24 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 128 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x128x160x48xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x128x80x24xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x128x80x24xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node13(%arg0: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg1: memref<1x64x160x48xi8, #codo.mem<bram_t2p>>, %arg2: memref<1x128x160x48xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 7372800 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x162x50xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 162 {
        affine.for %arg5 = 0 to 50 {
          affine.for %arg6 = 0 to 64 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set6(%arg4, %arg5) {
              %6 = affine.load %arg1[%arg3, %arg6, %arg4, %arg5] : memref<1x64x160x48xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x162x50xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x160x48xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 162 {
        affine.for %arg5 = 0 to 50 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x64x162x50xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 64 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x64x3x50xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<128xi8, #codo.mem<bram_2p>>
              affine.for %arg6 = 0 to 128 {
                affine.store %c0_i8, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.for %arg7 = 0 to 8 {
                  affine.for %arg8 = 0 to 8 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<1x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg0[%arg6, %arg8 + %arg7 * 8, %arg9, %arg10] : memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                      }
                    }
                  }
                } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
                %5 = affine.load %4[%arg6] : memref<128xi8, #codo.mem<bram_2p>>
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x128x160x48xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 160 {
        affine.for %arg5 = 0 to 48 {
          affine.for %arg6 = 0 to 128 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x128x160x48xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x128x160x48xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node14(%arg0: memref<1x64x320x96xi8, #codo.mem<bram_t2p>>, %arg1: memref<1x64x160x48xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 160 {
        affine.for %arg4 = 0 to 48 {
          affine.for %arg5 = 0 to 64 {
            affine.store %c-67_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x64x160x48xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 160 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 48 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 64 {
                %0 = affine.load %arg0[%arg2, %arg7, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x64x320x96xi8, #codo.mem<bram_t2p>>
                %1 = affine.load %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x64x160x48xi8, #codo.mem<bram_t2p>>
                %2 = arith.maxsi %1, %0 : i8
                affine.store %2, %arg1[%arg2, %arg7, %arg3, %arg5] : memref<1x64x160x48xi8, #codo.mem<bram_t2p>>
              } {parallel}
            }
          } {parallel}
        }
      } {parallel}
    } {conv_guided_opt, parallel}
    return
  }
  func.func @main_graph_node15(%arg0: memref<1x32x320x96xi8, #codo.mem<bram_t2p>>, %arg1: memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x64x320x96xi8, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 7180743 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x322x98xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 322 {
        affine.for %arg5 = 0 to 98 {
          affine.for %arg6 = 0 to 32 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set7(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x320x96xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x322x98xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x320x96xi8, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 322 {
        affine.for %arg5 = 0 to 98 {
          affine.for %arg6 = 0 to 32 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x32x322x98xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 32 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x32x3x98xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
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
                affine.store %5, %1[%arg3, %arg6, %arg4 - 2, %arg5 - 2] : memref<1x64x320x96xi8, #codo.mem<bram_t2p>>
              } {conv_loop, opted}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 320 {
        affine.for %arg5 = 0 to 96 {
          affine.for %arg6 = 0 to 64 {
            %4 = affine.load %1[0, %arg6, %arg4, %arg5] : memref<1x64x320x96xi8, #codo.mem<bram_t2p>>
            %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
            %6 = arith.select %5, %4, %c-67_i8 : i8
            affine.store %6, %arg2[%arg3, %arg6, %arg4, %arg5] : memref<1x64x320x96xi8, #codo.mem<bram_t2p>>
          } {parallel}
        } {parallel}
      } {parallel}
    } {parallel, store_loop}
    return
  }
  func.func @main_graph_node16(%arg0: memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x32x320x96xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 320 {
        affine.for %arg4 = 0 to 96 {
          affine.for %arg5 = 0 to 32 {
            affine.store %c-67_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x32x320x96xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 320 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 96 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 8 {
                affine.for %arg8 = 0 to 4 {
                  %0 = affine.load %arg0[%arg2, %arg8 + %arg7 * 4, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>
                  %1 = affine.load %arg1[%arg2, %arg8 + %arg7 * 4, %arg3, %arg5] : memref<1x32x320x96xi8, #codo.mem<bram_t2p>>
                  %2 = arith.maxsi %1, %0 : i8
                  affine.store %2, %arg1[%arg2, %arg8 + %arg7 * 4, %arg3, %arg5] : memref<1x32x320x96xi8, #codo.mem<bram_t2p>>
                }
              } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
          } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {conv_guided_opt, loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    return
  }
  func.func @main_graph_node17(%arg0: memref<1x16x640x192xi8, #codo.mem<bram_t2p>>, %arg1: memref<32x16x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [4, 16, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 7085397 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x16x642x194xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 642 {
        affine.for %arg5 = 0 to 194 {
          affine.for %arg6 = 0 to 16 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set8(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x16x640x192xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x16x642x194xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 642 {
        affine.for %arg5 = 0 to 194 {
          affine.for %arg6 = 0 to 16 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x16x642x194xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 16 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x16x3x194xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<32xi8, #codo.partition<[cyclic], [4]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 8 {
                affine.for %arg7 = 0 to 4 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 4] : memref<32xi8, #codo.partition<[cyclic], [4]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 16 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8, %arg9, %arg10] : memref<1x16x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg7 + %arg6 * 4, %arg8, %arg9, %arg10] : memref<32x16x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [4, 16, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg7 + %arg6 * 4] : memref<32xi8, #codo.partition<[cyclic], [4]>, #codo.mem<lutram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg7 + %arg6 * 4] : memref<32xi8, #codo.partition<[cyclic], [4]>, #codo.mem<lutram_2p>>
                      }
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 4] : memref<32xi8, #codo.partition<[cyclic], [4]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 4, %arg4 - 2, %arg5 - 2] : memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 640 {
        affine.for %arg5 = 0 to 192 {
          affine.for %arg6 = 0 to 8 {
            affine.for %arg7 = 0 to 4 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 4, %arg4, %arg5] : memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
              %6 = arith.select %5, %4, %c-67_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 4, %arg4, %arg5] : memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph_node18(%arg0: memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, %arg1: memref<1x16x640x192xi8, #codo.mem<bram_t2p>>) attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>} {
    %c-67_i8 = arith.constant -67 : i8
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 640 {
        affine.for %arg4 = 0 to 192 {
          affine.for %arg5 = 0 to 16 {
            affine.store %c-67_i8, %arg1[%arg2, %arg5, %arg3, %arg4] : memref<1x16x640x192xi8, #codo.mem<bram_t2p>>
          } {parallel, point}
        } {parallel, point}
      } {parallel, point}
    } {conv_guided_opt, parallel, point}
    affine.for %arg2 = 0 to 1 {
      affine.for %arg3 = 0 to 640 {
        affine.for %arg4 = 0 to 2 {
          affine.for %arg5 = 0 to 192 {
            affine.for %arg6 = 0 to 2 {
              affine.for %arg7 = 0 to 1 {
                affine.for %arg8 = 0 to 16 {
                  %0 = affine.load %arg0[%arg2, %arg8 + %arg7 * 32, %arg3 * 2 + %arg4, %arg5 * 2 + %arg6] : memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                  %1 = affine.load %arg1[%arg2, %arg8 + %arg7 * 32, %arg3, %arg5] : memref<1x16x640x192xi8, #codo.mem<bram_t2p>>
                  %2 = arith.maxsi %1, %0 : i8
                  affine.store %2, %arg1[%arg2, %arg8 + %arg7 * 32, %arg3, %arg5] : memref<1x16x640x192xi8, #codo.mem<bram_t2p>>
                }
              } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
          } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {conv_guided_opt, loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    return
  }
  func.func @main_graph_node19(%arg0: memref<1x3x1280x384xi8, #codo.mem<bram_t2p>>, %arg1: memref<16x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg2: memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) attributes {conv_node, func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, tripcount = 2639210 : i64} {
    %c0_i8 = arith.constant 0 : i8
    %c-67_i8 = arith.constant -67 : i8
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x3x1282x386xi8, #codo.mem<bram_t2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1282 {
        affine.for %arg5 = 0 to 386 {
          affine.for %arg6 = 0 to 3 {
            %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<i8, #codo.mem<bram_2p>>
            affine.store %c-67_i8, %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.if #set9(%arg4, %arg5) {
              %6 = affine.load %arg0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x1280x384xi8, #codo.mem<bram_t2p>>
              affine.store %6, %4[] : memref<i8, #codo.mem<bram_2p>>
            }
            %5 = affine.load %4[] : memref<i8, #codo.mem<bram_2p>>
            affine.store %5, %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x1282x386xi8, #codo.mem<bram_t2p>>
          }
        }
      }
    } {init_loop}
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
    %2 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
    %3 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1282 {
        affine.for %arg5 = 0 to 386 {
          affine.for %arg6 = 0 to 3 {
            %4 = affine.load %2[%arg3, %arg6, 1, %arg5] : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %4, %2[%arg3, %arg6, 0, %arg5] : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %5 = affine.load %2[%arg3, %arg6, 2, %arg5] : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            affine.store %5, %2[%arg3, %arg6, 1, %arg5] : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
            %6 = affine.load %0[%arg3, %arg6, %arg4, %arg5] : memref<1x3x1282x386xi8, #codo.mem<bram_t2p>>
            affine.store %6, %2[%arg3, %arg6, 2, %arg5] : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
          } {lb_loop}
          affine.if #set3(%arg4) {
            affine.for %arg6 = 0 to 3 {
              affine.for %arg7 = 0 to 3 {
                %4 = affine.load %3[%arg3, %arg6, %arg7, 1] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %4, %3[%arg3, %arg6, %arg7, 0] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                %5 = affine.load %3[%arg3, %arg6, %arg7, 2] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                affine.store %5, %3[%arg3, %arg6, %arg7, 1] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                %6 = affine.load %2[%arg3, %arg6, %arg7, %arg5] : memref<1x3x3x386xi8, #codo.partition<[none, none, cyclic, none], [1, 1, 3, 1]>, #codo.mem<bram_2p>>
                affine.store %6, %3[%arg3, %arg6, %arg7, 2] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
              }
            } {wb_loop}
            affine.if #set3(%arg5) {
              %4 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "reuse_buffer"} : memref<16xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
              affine.for %arg6 = 0 to 1 {
                affine.for %arg7 = 0 to 16 {
                  affine.store %c0_i8, %4[%arg7 + %arg6 * 32] : memref<16xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                  affine.for %arg8 = 0 to 3 {
                    affine.for %arg9 = 0 to 3 {
                      affine.for %arg10 = 0 to 3 {
                        %6 = affine.load %3[%arg3, %arg8, %arg9, %arg10] : memref<1x3x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %7 = affine.load %arg1[%arg7 + %arg6 * 32, %arg8, %arg9, %arg10] : memref<16x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>
                        %8 = arith.muli %6, %7 : i8
                        %9 = affine.load %4[%arg7 + %arg6 * 32] : memref<16xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                        %10 = arith.addi %9, %8 : i8
                        affine.store %10, %4[%arg7 + %arg6 * 32] : memref<16xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                      }
                    }
                  }
                  %5 = affine.load %4[%arg7 + %arg6 * 32] : memref<16xi8, #codo.partition<[cyclic], [16]>, #codo.mem<lutram_2p>>
                  affine.store %5, %1[%arg3, %arg7 + %arg6 * 32, %arg4 - 2, %arg5 - 2] : memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
                }
              } {conv_loop, loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
            }
          }
        }
      }
    } {top_loop}
    affine.for %arg3 = 0 to 1 {
      affine.for %arg4 = 0 to 1280 {
        affine.for %arg5 = 0 to 384 {
          affine.for %arg6 = 0 to 1 {
            affine.for %arg7 = 0 to 16 {
              %4 = affine.load %1[0, %arg7 + %arg6 * 32, %arg4, %arg5] : memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
              %5 = arith.cmpi sgt, %4, %c-67_i8 : i8
              %6 = arith.select %5, %4, %c-67_i8 : i8
              affine.store %6, %arg2[%arg3, %arg7 + %arg6 * 32, %arg4, %arg5] : memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
            }
          } {loop_directive = #codo.loop<pipeline = true, target_ii = 1, dataflow = false, flatten = false>}
        } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
      } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel}
    } {loop_directive = #codo.loop<pipeline = false, target_ii = 1, dataflow = false, flatten = true>, parallel, store_loop}
    return
  }
  func.func @main_graph(%arg0: memref<1x3x1280x384xi8, #codo.mem<bram_t2p>>, %arg1: memref<1470xi8, #codo.mem<bram_t2p>>, %arg2: memref<4096xi8, #codo.mem<bram_t2p>>, %arg3: memref<256x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<bram_t2p>>, %arg4: memref<1024x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, %arg5: memref<1024x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg6: memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, %arg7: memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg8: memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg9: memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, %arg10: memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>, %arg11: memref<32x16x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [4, 16, 3, 3]>, #codo.mem<lutram_2p>>, %arg12: memref<16x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>, %arg13: memref<256x4096xi8, #codo.mem<bram_t2p>>, %arg14: memref<4096x1470xi8, #codo.mem<bram_t2p>>) -> memref<1x1470xi8, #codo.mem<bram_t2p>> attributes {func_directive = #codo.func<pipeline = false, target_interval = 1, dataflow = true>, top_func} {
    %0 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1470xi8, #codo.mem<bram_t2p>>
    %1 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node19(%arg0, %arg12, %1) : (memref<1x3x1280x384xi8, #codo.mem<bram_t2p>>, memref<16x3x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [16, 3, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %2 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x16x640x192xi8, #codo.mem<bram_t2p>>
    call @main_graph_node18(%1, %2) : (memref<1x16x1280x384xi8, #codo.partition<[none, cyclic, none, none], [1, 16, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x16x640x192xi8, #codo.mem<bram_t2p>>) -> ()
    %3 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>
    call @main_graph_node17(%2, %arg11, %3) : (memref<1x16x640x192xi8, #codo.mem<bram_t2p>>, memref<32x16x3x3xi8, #codo.partition<[cyclic, cyclic, cyclic, cyclic], [4, 16, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>) -> ()
    %4 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x32x320x96xi8, #codo.mem<bram_t2p>>
    call @main_graph_node16(%3, %4) : (memref<1x32x640x192xi8, #codo.partition<[none, cyclic, none, none], [1, 4, 1, 1]>, #codo.mem<bram_t2p>>, memref<1x32x320x96xi8, #codo.mem<bram_t2p>>) -> ()
    %5 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x320x96xi8, #codo.mem<bram_t2p>>
    call @main_graph_node15(%4, %arg10, %5) : (memref<1x32x320x96xi8, #codo.mem<bram_t2p>>, memref<64x32x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<lutram_2p>>, memref<1x64x320x96xi8, #codo.mem<bram_t2p>>) -> ()
    %6 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x64x160x48xi8, #codo.mem<bram_t2p>>
    call @main_graph_node14(%5, %6) : (memref<1x64x320x96xi8, #codo.mem<bram_t2p>>, memref<1x64x160x48xi8, #codo.mem<bram_t2p>>) -> ()
    %7 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x160x48xi8, #codo.mem<bram_t2p>>
    call @main_graph_node13(%arg9, %6, %7) : (memref<128x64x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x64x160x48xi8, #codo.mem<bram_t2p>>, memref<1x128x160x48xi8, #codo.mem<bram_t2p>>) -> ()
    %8 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x128x80x24xi8, #codo.mem<bram_t2p>>
    call @main_graph_node12(%7, %8) : (memref<1x128x160x48xi8, #codo.mem<bram_t2p>>, memref<1x128x80x24xi8, #codo.mem<bram_t2p>>) -> ()
    %9 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x80x24xi8, #codo.mem<bram_t2p>>
    call @main_graph_node11(%8, %arg8, %9) : (memref<1x128x80x24xi8, #codo.mem<bram_t2p>>, memref<256x128x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x80x24xi8, #codo.mem<bram_t2p>>) -> ()
    %10 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x256x40x12xi8, #codo.mem<bram_t2p>>
    call @main_graph_node10(%9, %10) : (memref<1x256x80x24xi8, #codo.mem<bram_t2p>>, memref<1x256x40x12xi8, #codo.mem<bram_t2p>>) -> ()
    %11 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x40x12xi8, #codo.mem<bram_t2p>>
    call @main_graph_node9(%arg7, %10, %11) : (memref<512x256x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x256x40x12xi8, #codo.mem<bram_t2p>>, memref<1x512x40x12xi8, #codo.mem<bram_t2p>>) -> ()
    %12 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
    call @main_graph_node8(%11, %12) : (memref<1x512x40x12xi8, #codo.mem<bram_t2p>>, memref<1x512x20x6xi8, #codo.mem<bram_t2p>>) -> ()
    %13 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x512x20x6xi8, #codo.mem<bram_t2p>>
    call @main_graph_node7(%arg6, %12, %13) : (memref<512x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x512x20x6xi8, #codo.mem<bram_t2p>>, memref<1x512x20x6xi8, #codo.mem<bram_t2p>>) -> ()
    %14 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
    call @main_graph_node6(%13, %arg5, %14) : (memref<1x512x20x6xi8, #codo.mem<bram_t2p>>, memref<1024x512x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 8, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>) -> ()
    %15 = codo.dataflow.buffer {depth = 1 : i32} : memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>
    call @main_graph_node5(%14, %arg4, %15) : (memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>, memref<1024x1024x3x3xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 16, 3, 3]>, #codo.mem<bram_t2p>>, memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>) -> ()
    %16 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x256x1x1xi8, #codo.mem<bram_t2p>>
    call @main_graph_node4(%15, %arg3, %16) : (memref<1x1024x20x6xi8, #codo.mem<bram_t2p>>, memref<256x1024x20x6xi8, #codo.partition<[none, cyclic, cyclic, cyclic], [1, 4, 20, 6]>, #codo.mem<bram_t2p>>, memref<1x256x1x1xi8, #codo.mem<bram_t2p>>) -> ()
    %17 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x4096xi8, #codo.mem<bram_t2p>>
    call @main_graph_node3(%16, %arg13, %17) : (memref<1x256x1x1xi8, #codo.mem<bram_t2p>>, memref<256x4096xi8, #codo.mem<bram_t2p>>, memref<1x4096xi8, #codo.mem<bram_t2p>>) -> ()
    %18 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x4096xi8, #codo.mem<bram_t2p>>
    call @main_graph_node2(%17, %arg2, %18) : (memref<1x4096xi8, #codo.mem<bram_t2p>>, memref<4096xi8, #codo.mem<bram_t2p>>, memref<1x4096xi8, #codo.mem<bram_t2p>>) -> ()
    %19 = codo.dataflow.buffer {depth = 1 : i32, string_attr = "non_fifo"} : memref<1x1470xi8, #codo.mem<bram_t2p>>
    call @main_graph_node1(%18, %arg14, %19) : (memref<1x4096xi8, #codo.mem<bram_t2p>>, memref<4096x1470xi8, #codo.mem<bram_t2p>>, memref<1x1470xi8, #codo.mem<bram_t2p>>) -> ()
    call @main_graph_node0(%19, %arg1, %0) : (memref<1x1470xi8, #codo.mem<bram_t2p>>, memref<1470xi8, #codo.mem<bram_t2p>>, memref<1x1470xi8, #codo.mem<bram_t2p>>) -> ()
    return %0 : memref<1x1470xi8, #codo.mem<bram_t2p>>
  }
}

