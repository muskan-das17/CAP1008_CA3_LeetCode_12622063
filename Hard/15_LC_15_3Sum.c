int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) 
{
    int**ans=(int**)malloc(numsSize*numsSize*sizeof(int*));
    *returnSize=0;
    *returnColumnSizes=malloc(numsSize*numsSize*sizeof(int));
    for(int i=0;i<numsSize;i++)
    {
        for(int j=i+1;j<numsSize;j++)
        {
            for(int k=j+1;k<numsSize;k++)
            {
                if(nums[i]+nums[j]+nums[k]==0)
                {
                    int a=nums[i],b=nums[j],c=nums[k];
                    if(a>b){int t=a;a=b;b=t;}
                    if(b>c){int t=b;b=c;c=t;}
                    if(a>b){int t=a;a=b;b=t;}
                    int duplicate =0;
                    for(int x=0;x<*returnSize;x++)
                    {
                        if(ans[x][0]==a&&ans[x][1]==b&&ans[x][2]==c)
                        {
                            duplicate=1;
                            break;
                        }
                    }
                    if(duplicate==0)
                    {
                        ans[*returnSize]=malloc(3*sizeof(int));

                        ans[*returnSize][0]=a;
                        ans[*returnSize][1]=b;
                        ans[*returnSize][2]=c;

                        (*returnColumnSizes)[*returnSize]=3;
                        (*returnSize)++;
                    }
                }
            }
        }
    }
    return ans;
}
