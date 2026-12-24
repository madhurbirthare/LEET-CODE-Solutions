class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sumarr=0,sumnum=0;
        for(int i=0; i<nums.size(); i++){
            sumarr+=nums[i];
            if(nums[i]<10){
                sumnum+=nums[i];
            }
            else{
                while(nums[i]!=0){
                    int rem=nums[i]%10;
                    sumnum+=rem;
                    nums[i]/=10;
                }
            }
        }
        int k= abs(sumarr-sumnum);
        return k;
    }
};