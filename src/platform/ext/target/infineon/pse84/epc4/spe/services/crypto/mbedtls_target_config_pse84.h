/*
 * Copyright (c) 2023-2025 Cypress Semiconductor Corporation (an Infineon company)
 * or an affiliate of Cypress Semiconductor Corporation. All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 */

#ifndef MBEDTLS_TARGET_CONFIG_PSE84_H
#define MBEDTLS_TARGET_CONFIG_PSE84_H

/* *** DO NOT CHANGE ANY SETTINGS IN THIS SECTION *** */

#if defined(IFX_PARTITION_SE_IPC_SERVICE)
/* Enable SE RT Services crypto driver */
#define IFX_PSA_SE_DPA_PRESENT

/* Use stack for mxcrypto dynamic data */
#define IFX_PSA_MXCRYPTO_USE_STACK_MEM
#endif

#if IFX_MBEDTLS_ACCELERATION_ENABLED
/* Enable MXCRYPTO transparent driver */
#define IFX_PSA_MXCRYPTO_PRESENT
#endif

#if !IFX_USE_SW_SHA
/* Use SE RT Services to calculate SHA256 digest */
#define IFX_PSA_SHA256_BY_SE_DPA
#endif

#if defined(IFX_PARTITION_SE_IPC_SERVICE)
/* Use SE RT Services to generate random values */
#define MBEDTLS_PSA_CRYPTO_EXTERNAL_RNG
#endif

/* Use SE RT Services builtin keys */
#define IFX_PSA_CRYPTO_BUILTIN_KEYS

/* Enable support for platform built-in keys.
 * Built-in keys are stored in SE RT Services. */
#define MBEDTLS_PSA_CRYPTO_BUILTIN_KEYS

/* Use SE RT specific platform_alt.h */
#define MBEDTLS_PLATFORM_SETUP_TEARDOWN_ALT

/*
 * Assume all buffers passed to PSA functions are owned exclusively by the
 * PSA function and are not stored in shared memory.
 */
#define MBEDTLS_PSA_ASSUME_EXCLUSIVE_BUFFERS

#ifdef IFX_MBEDTLS_CONFIG_PATH
/* Include project specific ifx-mbedtls configuration header */
#include IFX_MBEDTLS_CONFIG_PATH
#endif

#endif /* MBEDTLS_TARGET_CONFIG_PSE84_H */
