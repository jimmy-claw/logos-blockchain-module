#ifndef I_LOGOS_BLOCKCHAIN_MODULE_API_H
#define I_LOGOS_BLOCKCHAIN_MODULE_API_H

#include <QString>
#include <core/interface.h>

class ILogosBlockchainModule {
public:
    virtual ~ILogosBlockchainModule() = default;

    // Logos Core
    virtual void initLogos(LogosAPI* logosAPIInstance) = 0;

    // Node
    virtual int generate_user_config(const QVariantMap& args) = 0;
    virtual int generate_user_config_from_str(const QString& args) = 0;
    virtual int start(const QString& config_path, const QString& deployment) = 0;
    virtual int stop() = 0;
    virtual QString wallet_get_balance(const QString& addressHex) = 0;
    virtual QString wallet_transfer_funds(
        const QString& changePublicKey,
        const QStringList& senderAddresses,
        const QString& recipientAddress,
        const QString& amount,
        const QString& optionalTipHex
    ) = 0;
    virtual QStringList wallet_get_known_addresses() = 0;

    // Zone inscription
    virtual QString zone_inscribe(const QString& channelIdHex, const QString& data, const QString& signingKeyHex) = 0;
    virtual QString zone_query_channel(const QString& channelIdHex, int fromSlot, int limit) = 0;

    // Configuration
    virtual void set_node_url(const QString& url) = 0;
};

#define ILogosBlockchainModule_iid "org.logos.ilogosblockchainmodule"
Q_DECLARE_INTERFACE(ILogosBlockchainModule, ILogosBlockchainModule_iid)

#endif
