int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int* ans = malloc(numsSize * sizeof(int));
    ans[0] = 1;
    for (int i = 1; i < numsSize; i++) {
        ans[i] = ans[i - 1] * nums[i - 1]; 
        // product of everything to the left
    }
    
    
    
    
    // multiplication by product of everything to the right
    int right = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= right;   
        right *= nums[i];
    }
    return ans;
}