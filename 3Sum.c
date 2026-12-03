int cmp(const void* a, const void* b) {
    int x = *(int*)a, y = *(int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), cmp);
    int cap = 16, count = 0;
    int** res = malloc(cap * sizeof(int*));
    int* cols = malloc(cap * sizeof(int));

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int l = i + 1, r = numsSize - 1;
        while (l < r) {
            int sum = nums[i] + nums[l] + nums[r];
            if (sum < 0) l++;
            else if (sum > 0) r--;
            else {
                if (count == cap) {
                    cap *= 2;
                    res = realloc(res, cap * sizeof(int*));
                    cols = realloc(cols, cap * sizeof(int));
                }
                res[count] = malloc(3 * sizeof(int));
                res[count][0] = nums[i];
                res[count][1] = nums[l];
                res[count][2] = nums[r];
                cols[count++] = 3;
                while (l < r && nums[l] == nums[l + 1]) l++;
                while (l < r && nums[r] == nums[r - 1]) r--;
                l++;
                r--;
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = cols;
    return res;
}