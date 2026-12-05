#include <cstdint>
#include <stdexcept>
// Copyright (c) 2009-2010 Satoshi Nakamoto
// Copyright (c) 2009-2018 The Reedcom Core developers
// Distributed under the MIT software license, see the accompanying
// file COPYING or http://www.opensource.org/licenses/mit-license.php.

#ifndef REEDCOM_SCRIPT_REEDCOMCONSENSUS_H
#define REEDCOM_SCRIPT_REEDCOMCONSENSUS_H

#include <stdint.h>

#if defined(BUILD_REEDCOM_INTERNAL) && defined(HAVE_CONFIG_H)
#include <config/reedcom-config.h>
  #if defined(_WIN32)
    #if defined(DLL_EXPORT)
      #if defined(HAVE_FUNC_ATTRIBUTE_DLLEXPORT)
        #define EXPORT_SYMBOL __declspec(dllexport)
      #else
        #define EXPORT_SYMBOL
      #endif
    #endif
  #elif defined(HAVE_FUNC_ATTRIBUTE_VISIBILITY)
    #define EXPORT_SYMBOL __attribute__ ((visibility ("default")))
  #endif
#elif defined(MSC_VER) && !defined(STATIC_LIBREEDCOMCONSENSUS)
  #define EXPORT_SYMBOL __declspec(dllimport)
#endif

#ifndef EXPORT_SYMBOL
  #define EXPORT_SYMBOL
#endif

#ifdef __cplusplus
extern "C" {
#endif

#define REEDCOMCONSENSUS_API_VER 1

typedef enum reedcomconsensus_error_t
{
    reedcomconsensus_ERR_OK = 0,
    reedcomconsensus_ERR_TX_INDEX,
    reedcomconsensus_ERR_TX_SIZE_MISMATCH,
    reedcomconsensus_ERR_TX_DESERIALIZE,
    reedcomconsensus_ERR_AMOUNT_REQUIRED,
    reedcomconsensus_ERR_INVALID_FLAGS,
} reedcomconsensus_error;

/** Script verification flags */
enum
{
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_NONE                = 0,
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_P2SH                = (1U << 0), // evaluate P2SH (BIP16) subscripts
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_DERSIG              = (1U << 2), // enforce strict DER (BIP66) compliance
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_NULLDUMMY           = (1U << 4), // enforce NULLDUMMY (BIP147)
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_CHECKLOCKTIMEVERIFY = (1U << 9), // enable CHECKLOCKTIMEVERIFY (BIP65)
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_CHECKSEQUENCEVERIFY = (1U << 10), // enable CHECKSEQUENCEVERIFY (BIP112)
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_WITNESS             = (1U << 11), // enable WITNESS (BIP141)
    reedcomconsensus_SCRIPT_FLAGS_VERIFY_ALL                 = reedcomconsensus_SCRIPT_FLAGS_VERIFY_P2SH | reedcomconsensus_SCRIPT_FLAGS_VERIFY_DERSIG |
                                                               reedcomconsensus_SCRIPT_FLAGS_VERIFY_NULLDUMMY | reedcomconsensus_SCRIPT_FLAGS_VERIFY_CHECKLOCKTIMEVERIFY |
                                                               reedcomconsensus_SCRIPT_FLAGS_VERIFY_CHECKSEQUENCEVERIFY | reedcomconsensus_SCRIPT_FLAGS_VERIFY_WITNESS
};

/// Returns 1 if the input nIn of the serialized transaction pointed to by
/// txTo correctly spends the scriptPubKey pointed to by scriptPubKey under
/// the additional constraints specified by flags.
/// If not nullptr, err will contain an error/success code for the operation
EXPORT_SYMBOL int reedcomconsensus_verify_script(const unsigned char *scriptPubKey, unsigned int scriptPubKeyLen,
                                                 const unsigned char *txTo        , unsigned int txToLen,
                                                 unsigned int nIn, unsigned int flags, reedcomconsensus_error* err);

EXPORT_SYMBOL int reedcomconsensus_verify_script_with_amount(const unsigned char *scriptPubKey, unsigned int scriptPubKeyLen, int64_t amount,
                                    const unsigned char *txTo        , unsigned int txToLen,
                                    unsigned int nIn, unsigned int flags, reedcomconsensus_error* err);

EXPORT_SYMBOL unsigned int reedcomconsensus_version();

#ifdef __cplusplus
} // extern "C"
#endif

#undef EXPORT_SYMBOL

#endif // REEDCOM_SCRIPT_REEDCOMCONSENSUS_H
