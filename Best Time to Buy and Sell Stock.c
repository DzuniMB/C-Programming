int maxProfit(int* prices, int pricesSize) {
    int minimumPrice = prices[0];
    int profit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minimumPrice) minimumPrice = prices[i];
        else if (prices[i] - minimumPrice > profit) profit = prices[i] - minimumPrice;
    }
    return profit;
}