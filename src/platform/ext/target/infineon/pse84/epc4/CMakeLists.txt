#-------------------------------------------------------------------------------
# (c) 2023-2026, Infineon Technologies AG, or an affiliate of Infineon
# Technologies AG. All rights reserved.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

if (TFM_PARTITION_CRYPTO)
    target_include_directories(platform_crypto_keys
        PUBLIC
            ${CMAKE_CURRENT_LIST_DIR}/spe/services/crypto
    )

    target_include_directories(psa_interface
        INTERFACE
            $<BUILD_INTERFACE:${CMAKE_CURRENT_LIST_DIR}/spe/services/crypto>
    )

    target_compile_definitions(crypto_service_mbedcrypto_config
        INTERFACE
            $<$<BOOL:${IFX_USE_SW_SHA}>:IFX_USE_SW_SHA=1>
    )
endif()
