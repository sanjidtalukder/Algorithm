#include <iostream>
#include <vector>
using namespace std;

// Greedy Coin Change
void coinChangeGreedy(vector<int>& coins, int amount) {
    vector<int> usedCoins;
    for (int coin : coins) {
        while (amount >= coin) {
            amount -= coin;
            usedCoins.push_back(coin);
        }
    }

    if (amount != 0) {
        cout << "Amount cannot be formed with given coins." << endl;
        return;
    }

    cout << "Coins used: ";
    for (int c : usedCoins) cout << c << " ";
    cout << endl;
}

int main() {
    vector<int> coins = {25, 10, 5, 1}; // denominations
    int amount;
    cout << "Enter amount: ";
    cin >> amount;

    coinChangeGreedy(coins, amount);
    return 0;
}
