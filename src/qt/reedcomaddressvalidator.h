#include <cstdint>
#include <stdexcept>
// Copyright (c) 2011-2014 The Reedcom Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#ifndef REEDCOM_QT_REEDCOMADDRESSVALIDATOR_H
#define REEDCOM_QT_REEDCOMADDRESSVALIDATOR_H

#include <QValidator>

/** Base58 entry widget validator, checks for valid characters and
 * removes some whitespace.
 */
class ReedcomAddressEntryValidator : public QValidator
{
    Q_OBJECT

public:
    explicit ReedcomAddressEntryValidator(QObject *parent);

    State validate(QString &input, int &pos) const override;
};

/** Reedcom address widget validator, checks for a valid reedcom address.
 */
class ReedcomAddressCheckValidator : public QValidator
{
    Q_OBJECT

public:
    explicit ReedcomAddressCheckValidator(QObject *parent);

    State validate(QString &input, int &pos) const override;
};

#endif // REEDCOM_QT_REEDCOMADDRESSVALIDATOR_H
