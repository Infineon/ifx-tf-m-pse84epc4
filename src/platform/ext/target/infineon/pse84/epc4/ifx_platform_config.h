/*
 * Copyright (c) 2023-2025 Cypress Semiconductor Corporation (an Infineon company)
 * or an affiliate of Cypress Semiconductor Corporation. All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 *
 */

#ifndef IFX_PLATFORM_CONFIG_H
#define IFX_PLATFORM_CONFIG_H

/* In this file must be placed config options that are individual for EPC4 */

#define IFX_PSE84_EPC4

/*
 * Use our target related implementation of crypto keys derivation
 * for Protected Storage
 */
#define PS_DEFAULT_CRYPTO_CONFIG               0

/* EPC4 performs attestation using SERT, which only supports ATTEST_TOKEN_PROFILE_PSA_2_0_0 */
#undef ATTEST_TOKEN_PROFILE_PSA_2_0_0
#undef ATTEST_TOKEN_PROFILE_ARM_CCA
#define ATTEST_TOKEN_PROFILE_PSA_2_0_0         1

/*
 * No checking of the SW components due to SW components prepared
 * on SE RT Services and not known by TFM
 */
#define TOKEN_TEST_REQUIRED_NUM_SWC           INT32_MAX

#define IFX_S_LINKER_ALIGNMENTS_HEADER        "pse84_s_linker_alignments.h"

/* On PSE84 secure world (secure interrupts and secure thread mode) must be
 * non-preemptible by non-secure interrupts. This is needed to unsure that
 * protection context is switched properly. */
/* Mask Non-Secure interrupts when executing in secure state. */
#define CONFIG_TFM_SECURE_THREAD_MASK_NS_INTERRUPT  1

#if IFX_CM33_NS_PRESENT && (IFX_CM55_NS_PRESENT && !IFX_MTB_MAILBOX)
/*
 * PSE84 doesn't allow non-secure interrupts to pre-empt SPE operation.
 * This option reduces latency for TF-M calls from the CM55 NSPE
 */
#undef CONFIG_TFM_SCHEDULE_WHEN_NS_INTERRUPTED
#define CONFIG_TFM_SCHEDULE_WHEN_NS_INTERRUPTED     1
#endif

#endif /* IFX_PLATFORM_CONFIG_H */
