#-------------------------------------------------------------------------------
# (c) 2022-2026, Infineon Technologies AG, or an affiliate of Infineon
# Technologies AG. All rights reserved.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

cmake_minimum_required(VERSION 3.15)

if(${TFM_COVERITY_CHECK})
    add_definitions(-DTFM_COVERITY_CHECK)
endif()

include_directories(${CMAKE_CURRENT_LIST_DIR})
