# Copyright HeteroCL authors. All Rights Reserved.
# SPDX-License-Identifier: Apache-2.0

add_mlir_library(MLIRCodoEmitHLSCpp
  EmitVitisHLS.cpp
  EmitVitisHost.cpp
  EmitVppLink.cpp
  Utils.cpp

  LINK_LIBS PUBLIC
  MLIRCodo
  MLIRCodoSupport
  MLIRMemRefDialect
  MLIRAnalysis
)
