#include <stdio.h>
#include <limits.h>

int maxSubArray(int* nums, int numsSize) {
    int best = INT_MIN;
    for (int i = 0; i < numsSize; ++i) {
        int sum = 0;
        for (int j = i; j < numsSize; ++j) {
            sum += nums[j];
            if (sum > best) best = sum;
        }
    }
    return best;
}

#ifdef TEST
int main(void){
    int a[] = {-2,1,-3,4,-1,2,1,-5,4};
    printf("%d\n", maxSubArray(a, sizeof(a)/sizeof(a[0])));
}
#endif