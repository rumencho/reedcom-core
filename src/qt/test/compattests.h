#include <cstdint>
#include <stdexcept>
// Copyright (c) 2009-2016 The Reedcom Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#ifndef REEDCOM_QT_TEST_COMPATTESTS_H
#define REEDCOM_QT_TEST_COMPATTESTS_H

#include <QObject>
#include <QTest>

class CompatTests : public QObject
{
    Q_OBJECT

private Q_SLOTS:
    void bswapTests();
};

#endif // REEDCOM_QT_TEST_COMPATTESTS_H
