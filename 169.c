static int countInRange(int *nums, int l, int r, int x){
    int c = 0; for (int i = l; i <= r; ++i) if (nums[i]==x) ++c; return c;
}

static int majorityRec(int *nums, int l, int r){
    if (l == r) return nums[l];
    int m = l + (r-l)/2;
    int L = majorityRec(nums, l, m);
    int R = majorityRec(nums, m+1, r);
    if (L == R) return L;
    int lc = countInRange(nums, l, r, L);
    int rc = countInRange(nums, l, r, R);
    return lc > rc ? L : R;
}

int majorityElement(int* nums, int numsSize){
    return majorityRec(nums, 0, numsSize-1);
}
