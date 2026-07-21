#-------------------------------------------------------------------------------
# (c) 2023-2026, Infineon Technologies AG, or an affiliate of Infineon
# Technologies AG. All rights reserved.
#
# SPDX-License-Identifier: BSD-3-Clause
#
#-------------------------------------------------------------------------------

################################## Isolation ###################################

# Unmasked non-secure IRQ are not-supported for EPC4
tfm_invalid_config(TEST_NS_IFX_IRQ_TEST_UNMASKED)
