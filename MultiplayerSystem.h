#pragma once
#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

class MarketDiplomacy {
private:
    // Variables for both diplomacy and market management
    map<string, bool> alliances;  // Alliances between kingdoms (true if allied)
    map<string, bool> tradeAgreements;  // Trade agreements with other kingdoms
    map<string, bool> sanctions;  // Sanctions imposed by enemy kingdoms
    map<string, bool> smugglingStatus;  // Smuggling status
    map<string, bool> fakeTradeRequests;  // Fake trade requests to manipulate trust
    map<string, bool> treatyStatus;  // Status of treaties (true if valid)
    map<string, int> supply;  // Supply for goods
    map<string, int> demand;  // Demand for goods
    map<string, int> prices;  // Current prices for goods
    map<string, int> basePrice;
    map<string, bool> merchantGuilds;  // Guild demands for fair prices
    vector<string> communicationLog;

    // Internal methods to handle the market and diplomacy actions
    void fluctuateMarket();  // Simulate market fluctuation
    void updatePrices();  // Update prices based on supply/demand
    void handleSmuggling(string kingdom);  // Handle smuggling consequences
    void imposeSanctions(string kingdom);  // Impose trade sanctions
    void enforceMerchantGuilds(string kingdom);  // Enforce fair prices with guilds
    void checkTradeAgreement(string kingdom);  // Check status of trade agreements
    void recordCommunication(string message);  // Record communication for negotiations

public:
    MarketDiplomacy();

    // Market functions
    void formTradeAgreement(string kingdom);  // Form a trade agreement with a kingdom
    void breakTradeAgreement(string kingdom);  // Break a trade agreement
    void smuggleGoods(string kingdom);  // Attempt smuggling goods
    void imposeTradeSanctions(string kingdom);  // Impose trade sanctions on a kingdom
    void demandFairPrice(string kingdom);  // Demand fair prices from a kingdom
    void simulateMarketTurn();  // Simulate the market for one turn
    void showMarketStatus();  // Show the current market status

    // Diplomacy functions
    void formAlliance(string kingdom);  // Form an alliance with another kingdom
    void betrayAlliance(string kingdom);  // Betray an existing alliance
    void initiateTradeRequest(string kingdom, bool isFake = false);  // Initiate a trade request, can be fake
    void breakTreaty(string kingdom);  // Handle the breaking of treaties
    void negotiate(string message);  // Negotiation message to other kingdoms (can be a lie)
    void showCommunicationLog();  // Show the communication log

    // Check status functions
    bool isAllianceActive(string kingdom) const;  // Check if an alliance exists
    bool isTradeAgreementActive(string kingdom) const;  // Check if trade agreement is active
    bool isSmuggling(string kingdom) const;  // Check if smuggling is occurring
    bool isFakeTradeRequest(string kingdom) const;  // Check if a trade request is fake
    bool isTreatyValid(string kingdom) const;  // Check if a treaty is valid
    bool isFairPriceDemanded(string kingdom) const;  // Check if fair price is demanded
    void handleTradeRequest(string kingdom);
};
