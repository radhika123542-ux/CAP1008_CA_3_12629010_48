int findNumbers(int* nums, int numsSize) {
    int num= 0;

    for (int i = 0; i < numsSize; i++) {
        int a = nums[i];
        int numbers = 0;

        while (a > 0) {
            numbers++;
            a = a / 10;
        }

        if (numbers % 2 == 0) {
            num++;
        }
    }

    return num;
}
    
