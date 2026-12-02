int missingNumber(int* nums, int numsSize) {
     int add = 0;
    int sum = numsSize * (numsSize + 1) / 2;

    for (int i = 0; i < numsSize; i++) {
        add = add + nums[i];
    }

    return sum - add;
}
