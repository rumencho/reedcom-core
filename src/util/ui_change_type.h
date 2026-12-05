#include <cstdint>
#include <stdexcept>
// Copyright (c) 2012-2020 The Reedcom Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#ifndef REEDCOM_UTIL_UI_CHANGE_TYPE_H
#define REEDCOM_UTIL_UI_CHANGE_TYPE_H

/** General change type (added, updated, removed). */
enum ChangeType {
    CT_NEW,
    CT_UPDATED,
    CT_DELETED
};

#endif // REEDCOM_UTIL_UI_CHANGE_TYPE_H
