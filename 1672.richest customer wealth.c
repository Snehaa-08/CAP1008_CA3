int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maxWealth = 0;

    for (int customer = 0; customer < accountsSize; customer++) {
        int total = 0;

        for (int account = 0; account < accountsColSize[customer]; account++) {
            total += accounts[customer][account];
        }

        if (total > maxWealth) {
            maxWealth = total;
        }
    }

    return maxWealth;
}
