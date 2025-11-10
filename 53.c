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
    if (l == r) return nums[l];           // base
    int m = l + (r - l)/2;
    int L = solve(nums, l, m);
    int R = solve(nums, m+1, r);
    int C = crossSum(nums, l, m, r);      // melhor cruzando o meio
    return max3(L, R, C);
}

int maxSubArray(int* nums, int numsSize) {
    // LeetCode garante numsSize >= 1, mas protegemos:
    if (numsSize <= 0) return 0;
    return solve(nums, 0, numsSize-1);
}
