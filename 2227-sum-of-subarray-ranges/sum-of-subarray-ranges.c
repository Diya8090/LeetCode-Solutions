long long subArrayRanges(int* nums, int numsSize) {
    long long sum=0;

    for(int i=0;i<numsSize;i++){
        int max=nums[i];
        int min=nums[i];

        for(int j=i;j<numsSize;j++){
            if(nums[j]<min){
                min=nums[j];
            }
            if(nums[j]>max){
                max=nums[j];
            }
            sum+=max-min;
        }
    }
    return sum;
}