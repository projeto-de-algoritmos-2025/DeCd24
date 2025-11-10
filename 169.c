#include <stdio.h>
#include <stdlib.h>

int majorityElement(int* nums, int numsSize){
    // Implementação simples com sort
    // Apenas para validar; depois mudamos para DeC.
    qsort(nums, numsSize, sizeof(int), (int(*)(const void*, const void*))
        [](const void* a, const void* b){
            int x = *(const int*)a, y = *(const int*)b;
            return (x>y) - (x<y);
        });
    return nums[numsSize/2];
}
