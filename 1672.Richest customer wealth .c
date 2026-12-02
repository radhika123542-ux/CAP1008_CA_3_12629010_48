int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int maximum = 0;

    for (int i = 0; i < accountsSize; i++) {
        int add= 0;

        for (int j = 0; j < accountsColSize[i]; j++) {
            add= add + accounts[i][j];
        }

        if (add > maximum) {
            maximum = add;
        }
    }

    return maximum;
}
