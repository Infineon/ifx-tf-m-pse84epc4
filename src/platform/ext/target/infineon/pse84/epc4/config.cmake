#-------------------------------------------------------------------------------
# Copyright (c) 2023-2025 Cypress Semiconductor Corporation (an Infineon company)
# or an affiliate of Cypress Semiconductor Corporation. All rights reserved.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

#################################### Board #####################################

# BSP config.cmake uses IFX_BSP_DESIGN_FILE_NAME, thus it must be
# defined before BSP config.cmake is included
set(IFX_BSP_DESIGN_FILE_NAME                "sram_load" CACHE STRING "Name of BSP design file to use")
set(IFX_BSP_DESIGN_FILE_VALID_NAMES         "sram_load;xip;test")

# Include board specific configuration at the beginning to allow override configuration provided by platform
set(IFX_CONFIG_BSP_PATH                     "${IFX_PLATFORM_SOURCE_DIR}/board/KIT_PSOCE84_EVK" CACHE FILEPATH "Path to individual BSP configurations")
include(${IFX_CONFIG_BSP_PATH}/config.cmake)

################################## Isolation ###################################

set(TFM_ISOLATION_LEVEL                     3           CACHE STRING    "Isolation level")

# Use multiple Protection Contexts for isolation
set(IFX_ISOLATION_PC_SWITCHING              ON) # Enable Protection Context switching

################################### Profile ####################################

set(TFM_FIH_PROFILE                         HIGH        CACHE STRING    "Fault injection hardening profile [OFF, LOW, MEDIUM, HIGH]")

###################################################################################

set(IFX_SE_IPC_SERVICE_TYPE                 FULL) # Infineon SE IPC Service with full set of functions

set(TFM_MBEDCRYPTO_PLATFORM_EXTRA_CONFIG_PATH "${CMAKE_CURRENT_LIST_DIR}/spe/services/crypto/mbedtls_target_config_pse84.h"    CACHE PATH      "Config to append to standard Mbed Crypto config, used by platforms to configure feature support")

# Use SE-RT implementation of PSA Crypto
set(IFX_CRYPTO_SE_RT                        ON)
set(IFX_CRYPTO_KEYS_SE_RT                   ON) # Crypto key storage in SE RT

set(CRYPTO_TFM_BUILTIN_KEYS_DRIVER          OFF         CACHE BOOL      "Whether to allow crypto service to store builtin keys. Without this, ALL builtin keys must be stored in a platform-specific location")

set(IFX_USE_SW_SHA                          OFF         CACHE BOOL      "Whether to compute SHA256 by software implementation")

set(IFX_INITIAL_ATTESTATION_SE_RT           ON          CACHE BOOL      "SE RT Services related implementation of Initial attestation token")

set(PS_AES_KEY_USAGE_LIMIT                  100000      CACHE STRING    "Number of blocks to use a key for before changing it. 0 for no limit")

################################### Drivers ####################################

set(IFX_NV_COUNTERS_VALID_TYPES             "SE_RT")
