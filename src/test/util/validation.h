#include <cstdint>
#include <stdexcept>
// Copyright (c) 2020 The Reedcom Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#ifndef REEDCOM_TEST_UTIL_VALIDATION_H
#define REEDCOM_TEST_UTIL_VALIDATION_H

#include <validation.h>

struct TestChainState : public CChainState {
    /** Reset the ibd cache to its initial state */
    void ResetIbd();
    /** Toggle IsInitialBlockDownload from true to false */
    void JumpOutOfIbd();
};

#endif // REEDCOM_TEST_UTIL_VALIDATION_H
