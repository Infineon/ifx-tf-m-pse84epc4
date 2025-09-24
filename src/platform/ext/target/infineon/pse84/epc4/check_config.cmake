#-------------------------------------------------------------------------------
# Copyright (c) 2023-2025 Cypress Semiconductor Corporation (an Infineon company)
# or an affiliate of Cypress Semiconductor Corporation. All rights reserved.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

################################## Isolation ###################################

# Unmasked non-secure IRQ are not-supported for EPC4
tfm_invalid_config(TEST_NS_IFX_IRQ_TEST_UNMASKED)
