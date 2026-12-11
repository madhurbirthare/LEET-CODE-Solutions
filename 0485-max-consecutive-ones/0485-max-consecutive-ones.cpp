class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count=0,sum=0;
        int n= nums.size();
        for(int i=0; i<n; i++){
            if(nums[i]==1){
                count++;
            }
            else if(nums[i]==0){
                if(count>sum){
                    sum=count;
                }
                count=0;
            }
        }
            if(nums[n-1]==1){
                if(count>sum)
                return count;
                else
                return sum;     
            } 
        return sum;
    }
};