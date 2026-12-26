/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* searchRange(int* nums, int numsSize, int target, int* returnSize) {
    int* result = malloc(2 * sizeof(int));

    result[0] = -1;
    result[1] = -1;
    *returnSize = 2;

    int low=0, high=numsSize-1;

    while(low<=high){
        int mid = (high +low)/2;

     if(nums[mid] == target) {
            result[0] = mid;
            high = mid - 1;
        }
        else if(nums[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }
    
    low = 0;
    high = numsSize - 1;

    while(low <= high) {
        int mid = (high + low) / 2;

        if(nums[mid] == target) {
            result[1] = mid;
            low = mid + 1;
        }
        else if(nums[mid] < target) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return result;
}