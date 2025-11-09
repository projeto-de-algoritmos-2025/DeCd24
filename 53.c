#include <stdio.h>
#include <limits.h>

static int max(int a, int b){ return a > b ? a : b; }
static int max3(int a, int b, int c){ return max(max(a,b), c); }

static int crossSum(int *nums, int l, int m, int r){
    long leftMax = LONG_MIN, s = 0;
    for (int i = m; i >= l; --i){ s += nums[i]; if (s > leftMax) leftMax = s; }
    long rightMax = LONG_MIN; s = 0;
    for (int i = m+1; i <= r; ++i){ s += nums[i]; if (s > rightMax) rightMax = s; }
    return (int)(leftMax + rightMax);
}

static int solve(int *nums, int l, int r){
    if (l == r) return nums[l];
    int m = l + (r - l)/2;
    int L = solve(nums, l, m);
    int R = solve(nums, m+1, r);
    int C = crossSum(nums, l, m, r);
    return max3(L, R, C);
}

int maxSubArray(int* nums, int numsSize) {
    return solve(nums, 0, numsSize-1);
}

#ifdef TEST
int main(void){
    int a[] = {-2,1,-3,4,-1,2,1,-5,4}; // 6
    int b[] = {1};                     // 1
    int c[] = {5,4,-1,7,8};            // 23
    printf("%d\n", maxSubArray(a, 9));
    printf("%d\n", maxSubArray(b, 1));
    printf("%d\n", maxSubArray(c, 5));
}
#endif
