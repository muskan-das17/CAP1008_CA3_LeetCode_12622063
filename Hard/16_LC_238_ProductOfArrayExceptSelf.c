int* productExceptSelf(int* nums, int numsSize, int* returnSize) 
{
    int*ans=(int*)malloc(numsSize*sizeof(int));
    for(int i=0;i<numsSize;i++)
    {
        int product=1;
        for(int j=0;j<numsSize;j++)
        {
            if(i !=j)
            {
                product=product*nums[j];
            }
        }
        ans[i]=product;
    }

    *returnSize=numsSize;
    return ans;
}
