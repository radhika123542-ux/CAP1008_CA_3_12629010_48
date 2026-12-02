int maxProfit(int* prices, int pricesSize) {
    int minimum = prices[0];
    int profit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minimum) {
            minimum = prices[i];
        }

        else if (prices[i] - minimum > profit) {
            profit = prices[i] - minimum;
        }
    }

    return profit;
}
