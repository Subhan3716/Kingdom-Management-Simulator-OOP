#include "MultiplayerSystem.h"

MarketDiplomacy::MarketDiplomacy() {
    // Initialize kingdoms with no alliances, trade agreements, or sanctions
    alliances["KingdomA"] = false;
    alliances["KingdomB"] = false;
    tradeAgreements["KingdomA"] = false;
    tradeAgreements["KingdomB"] = false;
    sanctions["KingdomA"] = false;
    sanctions["KingdomB"] = false;
    smugglingStatus["KingdomA"] = false;
    smugglingStatus["KingdomB"] = false;
    fakeTradeRequests["KingdomA"] = false;
    fakeTradeRequests["KingdomB"] = false;
    treatyStatus["KingdomA"] = true;  // Assume treaties are valid by default
    treatyStatus["KingdomB"] = true;
    merchantGuilds["KingdomA"] = false;
    merchantGuilds["KingdomB"] = false;

    // Set up initial market conditions (supply, demand, and base prices)
    supply["KingdomA"] = 100;
    supply["KingdomB"] = 100;
    demand["KingdomA"] = 100;
    demand["KingdomB"] = 100;
    basePrice["KingdomA"] = 50.0;
    basePrice["KingdomB"] = 50.0;
    prices["KingdomA"] = basePrice["KingdomA"];
    prices["KingdomB"] = basePrice["KingdomB"];

    srand(time(0));
}

void MarketDiplomacy::fluctuateMarket() {
    // Simulate random fluctuations in the market (e.g., economic conditions)
    cout << "Market is fluctuating due to economic conditions...\n";
    updatePrices();  // Update prices based on current supply and demand
}

void MarketDiplomacy::updatePrices() {
    // Adjust prices based on supply and demand
    for (auto& item : prices) {
        int supplyValue = supply[item.first];
        int demandValue = demand[item.first];

        // Simple supply-demand model: higher demand and lower supply increase prices
        item.second = basePrice[item.first] * (1 + (demandValue - supplyValue) * 0.1);
        if (item.second < 1) {
            item.second = 1;
        }
        cout << "Updated price for " << item.first << ": " << item.second << "\n";
    }
}

void MarketDiplomacy::handleSmuggling(string kingdom) {
    if (smugglingStatus[kingdom]) {
        // Penalize the kingdom for smuggling
        cout << "Smuggling detected in " << kingdom << "! A fine is imposed.\n";
        // Impose a penalty (e.g., reduced resources, stability)
    }
}

void MarketDiplomacy::imposeSanctions(string kingdom) {
    if (sanctions[kingdom]) {
        // Sanctions reduce trade opportunities
        cout << "Sanctions imposed on " << kingdom << ". Trade is restricted.\n";
        // Impose penalties or trade restrictions
    }
}

void MarketDiplomacy::handleTradeRequest(string kingdom) {
    if (fakeTradeRequests[kingdom]) {
        cout << "Trade request from " << kingdom << " is fake. Trust is reduced.\n";
        // Reduce trust or affect diplomatic relations
    }
}

void MarketDiplomacy::breakTreaty(string kingdom) {
    if (treatyStatus[kingdom]) {
        treatyStatus[kingdom] = false;
        cout << "Treaty with " << kingdom << " has been broken.\n";
        // Impose consequences of breaking the treaty (e.g., trust reduction)
    }
}

void MarketDiplomacy::formTradeAgreement(string kingdom) {
    tradeAgreements[kingdom] = true;
    cout << "Trade agreement formed with " << kingdom << ".\n";
}

void MarketDiplomacy::demandFairPrice(string kingdom) {
    merchantGuilds[kingdom] = true;
    cout << "Merchant guilds in " << kingdom << " are demanding fair prices.\n";
    enforceMerchantGuilds(kingdom);
}

void MarketDiplomacy::recordCommunication(string message) {
    communicationLog.push_back(message);
    cout << "Communication recorded: " << message << "\n";
}

void MarketDiplomacy::formAlliance(string kingdom) {
    alliances[kingdom] = true;
    cout << "Alliance formed with " << kingdom << ".\n";
}

void MarketDiplomacy::betrayAlliance(string kingdom) {
    alliances[kingdom] = false;
    cout << "Alliance with " << kingdom << " has been betrayed.\n";
}

void MarketDiplomacy::initiateTradeRequest(string kingdom, bool isFake) {
    fakeTradeRequests[kingdom] = isFake;
    cout << "Trade request from " << kingdom << (isFake ? " (Fake)" : "") << " initiated.\n";
    handleTradeRequest(kingdom);
}

void MarketDiplomacy::breakTradeAgreement(string kingdom) {
    tradeAgreements[kingdom] = false;
    cout << "Trade agreement with " << kingdom << " has been broken.\n";
}

void MarketDiplomacy::smuggleGoods(string kingdom) {
    smugglingStatus[kingdom] = true;
    cout << "Smuggling goods into " << kingdom << "...\n";
    handleSmuggling(kingdom);
}

void MarketDiplomacy::imposeTradeSanctions(string kingdom) {
    sanctions[kingdom] = true;
    cout << "Trade sanctions imposed on " << kingdom << ".\n";
    imposeSanctions(kingdom);
}

void MarketDiplomacy::negotiate(string message) {
    // Simulate negotiation, which can involve lies or manipulations
    recordCommunication(message);
    cout << "Negotiation message: " << message << "\n";
}

void MarketDiplomacy::simulateMarketTurn() {
    fluctuateMarket();

    for (const auto& kingdom : tradeAgreements) {
        checkTradeAgreement(kingdom.first);
    }

    // Handle smuggling, trade sanctions, and alliance betrayals
    for (const auto& kingdom : smugglingStatus) {
        handleSmuggling(kingdom.first);
    }

    for (const auto& kingdom : sanctions) {
        imposeSanctions(kingdom.first);
    }

    for (const auto& kingdom : fakeTradeRequests) {
        handleTradeRequest(kingdom.first);
    }

    for (const auto& kingdom : merchantGuilds) {
        enforceMerchantGuilds(kingdom.first);
    }
}

void MarketDiplomacy::showMarketStatus() {
    cout << "\n=== Market Status ===\n";
    for (const auto& kingdom : tradeAgreements) {
        cout << "Trade agreement with " << kingdom.first << ": " 
             << (kingdom.second ? "Active" : "Inactive") << "\n";
    }
    for (const auto& item : prices) {
        cout << item.first << " price: " << item.second << "\n";
    }
    cout << "=====================\n";
}

void MarketDiplomacy::showCommunicationLog() {
    cout << "\n=== Communication Log ===\n";
    for (const string& message : communicationLog) {
        cout << message << "\n";
    }
    cout << "=========================\n";
}

// Check if alliance is active
bool MarketDiplomacy::isAllianceActive(string kingdom) const {
    return alliances.at(kingdom);
}

// Check if trade agreement is active
bool MarketDiplomacy::isTradeAgreementActive(string kingdom) const {
    return tradeAgreements.at(kingdom);
}

// Check if smuggling is occurring
bool MarketDiplomacy::isSmuggling(string kingdom) const {
    return smugglingStatus.at(kingdom);
}

// Check if trade request is fake
bool MarketDiplomacy::isFakeTradeRequest(string kingdom) const {
    return fakeTradeRequests.at(kingdom);
}

// Check if treaty is valid
bool MarketDiplomacy::isTreatyValid(string kingdom) const {
    return treatyStatus.at(kingdom);
}

bool MarketDiplomacy::isFairPriceDemanded(string kingdom) const {
    auto it = merchantGuilds.find(kingdom);
    return it != merchantGuilds.end() && it->second;
}

void MarketDiplomacy::checkTradeAgreement(string kingdom) {
    if (tradeAgreements[kingdom]) {
        cout << "Trade agreement with " << kingdom << " is active.\n";
    } else {
        cout << "No active trade agreement with " << kingdom << ".\n";
    }
}

void MarketDiplomacy::enforceMerchantGuilds(string kingdom) {
    if (merchantGuilds[kingdom]) {
        cout << "Merchant guilds in " << kingdom << " are enforcing fair prices.\n";
    }
}
